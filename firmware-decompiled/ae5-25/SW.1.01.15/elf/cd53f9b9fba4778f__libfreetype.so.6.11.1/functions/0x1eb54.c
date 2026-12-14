// 功能：实现 FT_Set_Var_Design_Coordinates：设置、写入或发送数据；调用 FUN_0001ea48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Set_Var_Design_Coordinates
// 地址：0x1eb54
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Set_Var_Design_Coordinates(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  local_14 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x17) {
    return 6;
  }
  iVar1 = FUN_0001ea48(param_1,&local_14);
  if (iVar1 == 0) {
    if (*(code **)(local_14 + 0x10) == (code *)0x0) {
      return 6;
    }
    iVar1 = (**(code **)(local_14 + 0x10))(param_1,param_2,param_3);
  }
  return iVar1;
}
