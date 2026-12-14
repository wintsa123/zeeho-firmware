// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00023b38
// 地址：0x23b38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023b38(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  int *piVar5;
  uint uVar6;
  int iVar7;

  piVar5 = (int *)param_1[5];
  if ((piVar5 == (int *)0x0) ||
     ((uVar6 = param_1[3] - piVar5[3], uVar6 == 0 && ((piVar5[4] & 3U) != 0)))) {
    return 0;
  }
  do {
    iVar7 = piVar5[2];
    if (iVar7 != 0) {
      iVar1 = param_1[1];
      if (iVar1 == 0) {
        iVar1 = *(int *)(*param_1 + 4);
      }
      puVar2 = (undefined1 *)(iVar1 + piVar5[1] + iVar7 + -1);
      puVar4 = puVar2;
      do {
        puVar3 = puVar4 + -1;
        *puVar4 = (char)uVar6;
        uVar6 = uVar6 >> 8;
        puVar4 = puVar3;
      } while (puVar2 + -iVar7 != puVar3);
      if (uVar6 != 0) {
        return 0;
      }
    }
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    uVar6 = param_1[3] - piVar5[3];
  } while ((uVar6 != 0) || ((piVar5[4] & 3U) == 0));
  return 0;
}
