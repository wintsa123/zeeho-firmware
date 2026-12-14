// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015318
// 地址：0x15318
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

size_t FUN_00015318(int *param_1,void *param_2,size_t *param_3)

{
  size_t sVar1;

  sVar1 = recv(*param_1,param_2,*param_3,0);
  if (-1 < (int)sVar1) {
    *param_3 = sVar1;
    sVar1 = 0;
  }
  return sVar1;
}
