// 功能：功能未能确认。
// 名称：rtw_mp_mode_check
// 地址：0x116efc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_mp_mode_check(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  uVar1 = 1;
  if (*(char *)(iVar2 + 0x2af5) != '\x01') {
    if (*(char *)(iVar2 + 0x360e) == '\x01') {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
