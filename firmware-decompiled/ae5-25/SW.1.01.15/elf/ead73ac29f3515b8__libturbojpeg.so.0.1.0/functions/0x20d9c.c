// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164。
// 名称：FUN_00020d9c
// 地址：0x20d9c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00020d9c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_2c;

  if (0 < *(int *)(param_1 + 0x3c)) {
    piVar3 = (int *)(param_2 + -4);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x164) + 8);
    iVar2 = 0;
    local_2c = (int *)(param_4 + -4);
    iVar1 = *(int *)(param_1 + 0x44);
    do {
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
      local_2c = local_2c + 1;
      piVar3 = piVar3 + 1;
      (*(code *)*puVar4)(param_1,iVar1,*piVar3 + param_3 * 4,
                         *local_2c + *(int *)(iVar1 + 0xc) * param_5 * 4);
      iVar1 = iVar1 + 0x54;
    } while (iVar2 < *(int *)(param_1 + 0x3c));
  }
  return;
}
