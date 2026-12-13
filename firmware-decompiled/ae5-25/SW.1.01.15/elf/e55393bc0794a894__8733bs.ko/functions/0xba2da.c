// 功能：功能未能确认；可见对 __aeabi_uidiv、dl_rsvd_page_87xx 的调用。
// 名称：dl_drv_rsvd_page_87xx
// 地址：0xba2da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dl_drv_rsvd_page_87xx(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","dl_drv_rsvd_page_87xx");
  iVar2 = *(int *)(param_1 + 0xb0);
  iVar1 = __aeabi_uidiv(param_4);
  if ((uint)*(ushort *)(param_1 + 0x1c8) < (uint)((iVar2 - 1U & param_4) != 0) + iVar1 + param_2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR] pkt overflow!!\n");
    iVar1 = 0x59;
  }
  else {
    iVar1 = dl_rsvd_page_87xx(param_1,(uint)*(ushort *)(param_1 + 0x1d8) + param_2 & 0xffff,param_3,
                              param_4);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","dl_drv_rsvd_page_87xx");
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl rsvd page fail!!\n");
    }
  }
  return iVar1;
}
