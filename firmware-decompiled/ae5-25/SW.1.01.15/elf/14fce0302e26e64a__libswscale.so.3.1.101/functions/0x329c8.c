// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000329c8
// 地址：0x329c8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000329c8(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,int param_4,
                 int param_5,int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  if (0 < param_6) {
    iVar1 = param_5 + 1 >> 1;
    iVar7 = 0;
    iVar6 = param_4 + iVar1 * 4 + 3;
    param_4 = param_4 + param_5 * 2;
    do {
      iVar3 = -param_5;
      puVar4 = param_1;
      if (0 < param_5) {
        do {
          iVar2 = iVar3 + 1;
          *puVar4 = *(undefined1 *)(param_4 + iVar3 * 2);
          iVar3 = iVar2;
          puVar4 = puVar4 + 1;
        } while (iVar2 != 0);
      }
      iVar3 = -iVar1;
      puVar4 = param_3;
      puVar5 = param_2;
      if (0 < iVar1) {
        do {
          *puVar5 = *(undefined1 *)(iVar6 + -2 + iVar3 * 4);
          iVar2 = iVar3 + 1;
          *puVar4 = *(undefined1 *)(iVar6 + iVar3 * 4);
          iVar3 = iVar2;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar2 != 0);
      }
      iVar7 = iVar7 + 1;
      param_2 = param_2 + param_8;
      param_3 = param_3 + param_8;
      param_1 = param_1 + param_7;
      iVar6 = iVar6 + param_9;
      param_4 = param_4 + param_9;
    } while (param_6 != iVar7);
  }
  return;
}
