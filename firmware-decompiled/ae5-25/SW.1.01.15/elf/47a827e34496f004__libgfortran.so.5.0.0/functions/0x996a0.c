// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、access、free，操作全局量 DAT_000b1840、DAT_000b184c，根据条件分支处理，返回处理结果。
// 名称：FUN_000996a0
// 地址：0x996a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined * FUN_000996a0(int param_1)

{
  char *__name;
  int iVar1;

  if (param_1 == 0) {
    return &DAT_000b1840;
  }
  __name = (char *)FUN_00022ab8();
  iVar1 = access(__name,4);
  free(__name);
  if (iVar1 == -1) {
    return &DAT_000b1840;
  }
  return &DAT_000b184c;
}
