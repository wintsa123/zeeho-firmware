// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060ea8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00060ed0
// 地址：0x60ed0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00060ed0(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  iVar1 = FUN_00060ea8(0);
  if (iVar1 == 0) {
    return 1;
  }
  *param_1 = iVar1;
  return 0;
}
