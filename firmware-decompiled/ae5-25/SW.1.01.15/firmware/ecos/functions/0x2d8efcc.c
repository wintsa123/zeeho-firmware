// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8efa2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8efcc
// 地址：0x2d8efcc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8efcc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_38;
  int local_34;

  FUN_ram_02d8efa2(param_3 + param_1 * -0x10,param_5,&local_38,&local_34);
  iVar3 = (param_5 - param_6) * local_38;
  FUN_ram_02d8efa2((param_5 - param_6) * local_34,param_5,&local_38,&local_34);
  iVar1 = local_34;
  iVar3 = iVar3 + local_38;
  FUN_ram_02d8efa2(param_4 + param_2 * -0x10,param_5,&local_38,&local_34);
  iVar2 = local_34 + param_6 * local_38;
  FUN_ram_02d8efa2(local_34 * (param_6 - param_5),param_5,&local_38,&local_34);
  iVar2 = iVar3 + iVar2 + local_38;
  FUN_ram_02d8efa2(local_34 + iVar1,param_5,&local_38,&local_34);
  iVar2 = iVar2 + local_38;
  if (iVar2 < 0) {
    if (local_34 <= param_5 / 2) {
      return iVar2;
    }
  }
  else if (local_34 < (param_5 + 1) / 2) {
    return iVar2;
  }
  return iVar2 + 1;
}
