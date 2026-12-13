// 功能：功能未能确认；函数体调用了 FUN_000729d0。
// 名称：FUN_000729f0
// 地址：0x729f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000729f0(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  iVar1 = thunk_FUN_000a8ab8(1,0xc);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_000729d0(param_1);
    return 0x800;
  }
  return 0;
}
