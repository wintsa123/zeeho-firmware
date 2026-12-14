// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42020658，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42021110
// 地址：0x42021110
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42021110(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 4) - param_2 < param_3) {
    return false;
  }
  iVar1 = FUN_42020658(param_1);
  return iVar1 == 0;
}
