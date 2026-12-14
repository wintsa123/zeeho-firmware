// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7d72、FUN_415d139c、FUN_415d7fbc，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d3680
// 地址：0x415d3680
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d3680(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;

  FUN_415d7d72(param_1 + 0x48,*(undefined4 *)(*param_2 + 4),param_3,*param_2,param_4);
  iVar3 = *(int *)(*param_2 + 4);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar1 = FUN_415d139c(*param_2,iVar3);
    puVar2 = (uint *)FUN_415d7fbc(param_1 + 0x48);
    *puVar2 = uVar1 | 0x1a0000;
  }
  return;
}
