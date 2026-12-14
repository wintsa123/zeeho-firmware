// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000722f0、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072efc
// 地址：0x72efc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00072efc(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0x80;
  }
  iVar1 = FUN_000722f0(*param_1 + 8);
  if (iVar1 == 0) {
    free((void *)*param_1);
    *param_1 = 0;
    return 0;
  }
  return iVar1;
}
