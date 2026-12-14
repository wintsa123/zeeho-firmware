// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f478，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f492
// 地址：0x1f492
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f492(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 == -1) {
    return 1;
  }
  uVar1 = FUN_0001f478();
  return uVar1;
}
