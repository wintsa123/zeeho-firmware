// 功能：功能未能确认；可见对 ATOMIC_READ 的调用。
// 名称：rtw_cmd_filter
// 地址：0x102b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cmd_filter(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(char *)(param_2 + 0x1c) == '\0') &&
     (*(char *)(*(int *)(*(int *)(param_1 + 0x44) + 0x44f0) + 0x24) != '\x01' &&
      *(short *)(param_2 + 4) != 0xd)) {
    uVar1 = 0;
  }
  else {
    iVar2 = ATOMIC_READ(param_1 + 0x40);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
