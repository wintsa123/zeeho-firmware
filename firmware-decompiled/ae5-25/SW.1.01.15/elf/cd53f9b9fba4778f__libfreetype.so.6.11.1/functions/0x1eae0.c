// 功能：实现 FT_Get_MM_Var：查询、读取或获取所需数据；调用 FUN_0001ea48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_MM_Var
// 地址：0x1eae0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Get_MM_Var(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x17) {
    return 6;
  }
  iVar1 = FUN_0001ea48(param_1,local_14);
  if (iVar1 == 0) {
    if (*(code **)(local_14[0] + 0xc) == (code *)0x0) {
      return 6;
    }
    iVar1 = (**(code **)(local_14[0] + 0xc))(param_1,param_2);
  }
  return iVar1;
}
