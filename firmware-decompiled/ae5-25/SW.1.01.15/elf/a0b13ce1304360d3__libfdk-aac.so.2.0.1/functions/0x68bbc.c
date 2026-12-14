// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00068bbc
// 地址：0x68bbc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00068bbc(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x58);
  if (0 < iVar6) {
    puVar5 = (undefined4 *)(param_4 + -4);
    puVar4 = (undefined4 *)(param_3 + -4);
    puVar1 = (undefined4 *)(param_5 + -4);
    puVar2 = param_2;
    do {
      puVar3 = puVar2 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar2;
      puVar4 = puVar4 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar4;
      puVar2 = puVar3;
    } while (puVar3 != param_2 + iVar6);
  }
  return 0;
}
