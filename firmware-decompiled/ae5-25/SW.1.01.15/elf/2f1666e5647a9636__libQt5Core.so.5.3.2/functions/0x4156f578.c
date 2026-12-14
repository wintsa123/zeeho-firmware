// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156f534、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156f578
// 地址：0x4156f578
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156f578(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_4156f534(param_2,param_3,0);
    if (*param_2 != *piVar1) {
      *param_1 = *(undefined4 *)(*piVar1 + 0xc);
      FUN_414d5462();
      return param_1;
    }
  }
  *param_1 = QArrayData::shared_null;
  return param_1;
}
