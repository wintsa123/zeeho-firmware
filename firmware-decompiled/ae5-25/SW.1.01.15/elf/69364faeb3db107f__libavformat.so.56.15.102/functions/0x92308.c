// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：FUN_00092308
// 地址：0x92308
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00092308(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_b0 [8];
  undefined1 auStack_a8 [160];

  FUN_000977d0(auStack_a8,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  FUN_00097998(auStack_a8,acStack_b0,6);
  iVar1 = strncmp(acStack_b0,"<SAMI>",6);
  if (iVar1 == 0) {
    uVar2 = 100;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
