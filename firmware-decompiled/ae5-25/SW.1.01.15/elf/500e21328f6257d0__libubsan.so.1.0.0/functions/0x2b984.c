// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dlsym，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b984
// 地址：0x2b984
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_0002b984(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = dlsym(0xffffffff,param_1);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    iVar1 = dlsym(0,param_1);
    *param_2 = iVar1;
    return param_3 == param_4;
  }
  return param_3 == param_4;
}
