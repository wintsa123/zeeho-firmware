// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b67168
// 地址：0x41b67168
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b67168(undefined4 *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;

  iVar2 = *(int *)(param_2 + 0x28);
  iVar3 = *(int *)(param_2 + 0x20);
  puVar5 = param_1 + param_5;
  for (; param_1 < puVar5; param_1 = param_1 + 1) {
    iVar4 = (int)param_3 >> 3;
    uVar6 = param_3 & 7;
    param_3 = param_3 + 1;
    puVar1 = (undefined4 *)(param_2 + 8);
    if (((int)(uint)*(byte *)(iVar3 * param_4 + iVar2 + iVar4) >> uVar6 & 1U) == 0) {
      puVar1 = (undefined4 *)(param_2 + 4);
    }
    *param_1 = *puVar1;
  }
  return;
}
