// 功能：功能未能确认；可见调用方 aacDecoder_Open。
// 名称：FUN_00097224
// 地址：0x97224
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00097224(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 5;
  }
  *param_1 = 0;
  iVar1 = FUN_000971b4(0);
  if (iVar1 == 0) {
    return 3;
  }
  FUN_000971d4(iVar1,3);
  *param_1 = iVar1;
  return 0;
}
