// 功能：功能未能确认；可见对 rtw_alloc_xmitframe_ext、rtw_alloc_xmitframe_once 的调用。
// 名称：_alloc_mgtxmitframe
// 地址：0x2ea00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _alloc_mgtxmitframe(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = rtw_alloc_xmitframe_ext();
  }
  else {
    iVar1 = rtw_alloc_xmitframe_once();
  }
  if (iVar1 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) alloc xmitframe fail, once:%d\n",&_LC1,&_LC1,"_alloc_mgtxmitframe",
             *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x463c),param_2);
    }
  }
  else {
    iVar2 = rtw_alloc_xmitbuf_ext(param_1);
    if (iVar2 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) alloc xmitbuf fail\n",&_LC1,&_LC1,"_alloc_mgtxmitframe",
               *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x463c));
      }
      rtw_free_xmitframe(param_1,iVar1);
      iVar1 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0xd0) = 3;
      *(int *)(iVar1 + 0xdc) = iVar2;
      *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar2 + 0x10);
      *(int *)(iVar2 + 0x14) = iVar1;
    }
  }
  return iVar1;
}
