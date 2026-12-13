// 功能：发送 delba。
// 名称：send_delba
// 地址：0x357f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 send_delba(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  if ((((*(uint *)(param_1 + 0xa5c) & 3) == 3) || ((*(uint *)(param_1 + 0xa5c) & 0x4000) != 0)) &&
     (iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_3), iVar1 != 0)) {
    uVar2 = 0;
    do {
      FUN_00034e4c(param_1,param_2,iVar1,uVar2 & 0xff,0,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x10);
  }
  return 1;
}
