// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015c78
// 地址：0x15c78
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015c78(int *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 0x24);
  sVar1 = fread(*(void **)(param_2 + 0x18),1,*(size_t *)(param_2 + 0x20),*(FILE **)(param_2 + 0xc));
  if (sVar1 != *(size_t *)(param_2 + 0x20)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x2b;
    (*(code *)*puVar5)(param_1);
  }
  iVar3 = param_1[7];
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar3 != 0) {
    iVar6 = iVar2 + 3;
    puVar4 = (undefined1 *)**(undefined4 **)(param_2 + 0x10);
    do {
      iVar7 = iVar6 + 3;
      *puVar4 = *(undefined1 *)(iVar8 + (uint)*(byte *)(iVar6 + -3));
      puVar4[1] = *(undefined1 *)(iVar8 + (uint)*(byte *)(iVar6 + -2));
      puVar4[2] = *(undefined1 *)(iVar8 + (uint)*(byte *)(iVar6 + -1));
      iVar6 = iVar7;
      puVar4 = puVar4 + 3;
    } while (iVar7 != iVar2 + (iVar3 + 1) * 3);
  }
  return 1;
}
