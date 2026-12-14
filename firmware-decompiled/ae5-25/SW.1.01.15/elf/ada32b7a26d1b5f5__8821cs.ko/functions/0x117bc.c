// 功能：实现 rtw_addbarsp_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_memcpy、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "rtw_addbarsp_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_addbarsp_cmd
// 地址：0x117bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_addbarsp_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                undefined1 param_5,ushort param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_addbarsp_cmd",0x65b);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_addbarsp_cmd",0x661);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_addbarsp_cmd",0x664);
      uVar1 = 0;
    }
    else {
      _rtw_memcpy(puVar3 + 2,param_2,6);
      *puVar3 = param_3;
      *(undefined1 *)((int)puVar3 + 0xe) = param_4;
      *(undefined1 *)((int)puVar3 + 0xf) = param_5;
      puVar3[1] = (uint)param_6;
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0x13;
      *(undefined4 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0xc) = 0x10;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return uVar1;
}
