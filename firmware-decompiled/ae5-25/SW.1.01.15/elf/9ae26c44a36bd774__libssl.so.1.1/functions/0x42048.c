// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、FUN_0002d560，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042048
// 地址：0x42048
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00042048(int param_1,int param_2,int param_3,int param_4,char *param_5,int param_6)

{
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  ERR_put_error(0x14,param_3,param_4,param_5,param_6);
  if ((param_2 == -1) || (*(int *)(param_1 + 0x60) == 1)) {
    return;
  }
  FUN_0002d560(param_1,2,param_2);
  return;
}
