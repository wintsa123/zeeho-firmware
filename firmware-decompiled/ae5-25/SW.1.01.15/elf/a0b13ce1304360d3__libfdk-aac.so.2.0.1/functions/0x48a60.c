// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xf30 处的操作。
// 名称：FUN_00048a60
// 地址：0x48a60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048a60(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffd8f2;
  }
  if (*param_1 != 1) {
    return 0xffffd8f0;
  }
  iVar1 = FUN_0004f63c(param_2,param_1 + 0xc6c);
  if (iVar1 != 0) {
    FUN_000a8b30(param_1 + 0xc6c,0xb14);
    *(undefined1 *)(param_1 + 0xf30) = 1;
  }
  FUN_000484cc(param_1);
  return 0;
}
