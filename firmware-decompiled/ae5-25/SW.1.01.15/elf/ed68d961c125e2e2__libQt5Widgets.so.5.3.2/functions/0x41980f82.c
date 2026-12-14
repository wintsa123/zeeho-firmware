// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41980f82
// 地址：0x41980f82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980f82(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  for (iVar1 = 0; iVar1 < iVar4; iVar1 = iVar1 + 1) {
    puVar2 = (undefined4 *)
             (*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x10) * iVar1 + param_2) * 4);
    for (iVar3 = param_2; iVar3 <= param_3; iVar3 = iVar3 + 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}
