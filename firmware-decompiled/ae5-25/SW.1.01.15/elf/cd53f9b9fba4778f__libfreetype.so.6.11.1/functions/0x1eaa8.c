// 功能：实现 FT_Get_Multi_Master：查询、读取或获取所需数据；调用 FUN_0001ea48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_Multi_Master
// 地址：0x1eaa8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Get_Multi_Master(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_14 [2];

  local_14[0] = (undefined4 *)0x0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x17) {
    return 6;
  }
  iVar1 = FUN_0001ea48(param_1,local_14);
  if (iVar1 == 0) {
    if ((code *)*local_14[0] == (code *)0x0) {
      return 6;
    }
    iVar1 = (*(code *)*local_14[0])(param_1,param_2);
  }
  return iVar1;
}
