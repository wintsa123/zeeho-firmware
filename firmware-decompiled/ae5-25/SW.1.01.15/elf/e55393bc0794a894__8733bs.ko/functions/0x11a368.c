// 功能：功能未能确认。
// 名称：rtw_mp_mode_check
// 地址：0x11a368
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_mp_mode_check(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  uVar1 = 1;
  if (*(char *)(iVar2 + 0x2a9d) != '\x01') {
    if (*(char *)(iVar2 + 0x35a6) == '\x01') {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
