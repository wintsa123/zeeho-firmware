// 功能：功能未能确认；函数体调用了 FUN_000941e8、FUN_000a8b30。
// 名称：FUN_0008f8f0
// 地址：0x8f8f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f8f0(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  iVar1 = FUN_000941e8(0);
  if (iVar1 == 0) {
    return 0x21;
  }
  FUN_000a8b30(iVar1,0x54c);
  *param_1 = iVar1;
  return 0;
}
