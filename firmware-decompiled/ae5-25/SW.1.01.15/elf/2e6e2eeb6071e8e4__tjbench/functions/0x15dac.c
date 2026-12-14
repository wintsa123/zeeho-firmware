// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015dac
// 地址：0x15dac
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015dac(int *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 0x24);
  sVar1 = fread(*(void **)(param_2 + 0x18),1,*(size_t *)(param_2 + 0x20),*(FILE **)(param_2 + 0xc));
  if (sVar1 != *(size_t *)(param_2 + 0x20)) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x2b;
    (*(code *)*puVar4)(param_1);
  }
  iVar2 = param_1[7];
  puVar5 = (undefined1 *)**(undefined4 **)(param_2 + 0x10);
  if (iVar2 != 0) {
    pbVar3 = *(byte **)(param_2 + 0x18);
    puVar6 = puVar5;
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = *(undefined1 *)(iVar8 + (uint)*pbVar3);
      pbVar3 = pbVar3 + 1;
      puVar6 = puVar7;
    } while (puVar7 != puVar5 + iVar2);
  }
  return 1;
}
