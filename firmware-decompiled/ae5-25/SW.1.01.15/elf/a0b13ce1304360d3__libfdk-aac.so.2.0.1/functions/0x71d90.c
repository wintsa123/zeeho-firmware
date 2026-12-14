// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800002。
// 名称：FUN_00071d90
// 地址：0x71d90
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071d90(int *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  if (*param_1 < param_2) {
    return 0x800002;
  }
  iVar3 = param_1[2];
  if (iVar3 < 1) {
    iVar2 = param_1[5];
    if (0 < param_2) {
      puVar5 = (undefined4 *)(iVar2 + iVar3 * 4);
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = 2;
        puVar5 = puVar6;
      } while ((undefined4 *)(iVar2 + (param_2 + iVar3) * 4) != puVar6);
    }
    return 0;
  }
  iVar2 = 0;
  iVar3 = param_2;
  do {
    iVar4 = param_1[6];
    *(undefined4 *)(param_1[5] + iVar2 * 4) = *(undefined4 *)(param_1[5] + iVar3 * 4);
    puVar1 = (undefined1 *)(iVar4 + iVar3);
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar4 + iVar2) = *puVar1;
    iVar2 = iVar2 + 1;
    iVar4 = param_1[2];
  } while (iVar2 < iVar4);
  iVar3 = param_1[5];
  if (0 < param_2) {
    puVar5 = (undefined4 *)(iVar3 + iVar4 * 4);
    do {
      puVar6 = puVar5 + 1;
      *puVar5 = 2;
      puVar5 = puVar6;
    } while ((undefined4 *)(iVar3 + (param_2 + iVar4) * 4) != puVar6);
  }
  return 0;
}
