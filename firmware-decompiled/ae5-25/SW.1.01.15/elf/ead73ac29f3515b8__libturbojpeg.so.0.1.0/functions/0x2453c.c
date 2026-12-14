// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1c8、0x100、0x200。
// 名称：FUN_0002453c
// 地址：0x2453c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002453c(int param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;

  iVar1 = *(int *)(param_1 + 0x70);
  param_5 = param_5 + -1;
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c8) + 0x18);
  if ((-1 < param_5) && (iVar1 != 0)) {
    iVar3 = param_3 * 4 - (int)param_4;
    do {
      iVar5 = *(int *)((int)param_4 + *param_2 + iVar3);
      pbVar2 = (byte *)(iVar5 + -1);
      pbVar7 = (byte *)(*(int *)((int)param_4 + param_2[1] + iVar3) + -1);
      pbVar8 = (byte *)(*(int *)((int)param_4 + param_2[2] + iVar3) + -1);
      puVar6 = (undefined1 *)(*param_4 + -1);
      do {
        pbVar7 = pbVar7 + 1;
        pbVar2 = pbVar2 + 1;
        pbVar8 = pbVar8 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = (char)((uint)(*(int *)(iVar4 + (*pbVar7 + 0x100) * 4) +
                                *(int *)(iVar4 + (uint)*pbVar2 * 4) +
                               *(int *)(iVar4 + (*pbVar8 + 0x200) * 4)) >> 0x10);
      } while (pbVar2 != (byte *)(iVar5 + iVar1 + -1));
      bVar9 = param_5 != 0;
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (bVar9);
  }
  return;
}
