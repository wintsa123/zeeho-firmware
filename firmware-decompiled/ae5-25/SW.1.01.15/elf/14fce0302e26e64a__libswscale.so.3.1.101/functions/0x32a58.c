// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032a58
// 地址：0x32a58
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032a58(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,int param_4,
                 int param_5,uint param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *local_38;
  undefined1 *local_34;

  iVar2 = param_5 + 1 >> 1;
  if (0 < (int)param_6) {
    iVar3 = param_4 + param_5 * 2 + 1;
    uVar9 = 0;
    iVar8 = (2 - param_9) + iVar2 * 4 + param_4;
    param_4 = param_4 + iVar2 * 4 + 2;
    local_38 = param_2;
    local_34 = param_3;
    do {
      puVar4 = param_1;
      iVar6 = -param_5;
      if (0 < param_5) {
        do {
          iVar5 = iVar6 + 1;
          *puVar4 = *(undefined1 *)(iVar3 + iVar6 * 2);
          puVar4 = puVar4 + 1;
          iVar6 = iVar5;
        } while (iVar5 != 0);
      }
      if ((uVar9 & 1) != 0) {
        iVar6 = -iVar2;
        if (0 < iVar2) {
          puVar4 = local_34;
          puVar7 = local_38;
          do {
            *puVar7 = (char)((int)((uint)*(byte *)(iVar8 + -2 + iVar6 * 4) +
                                  (uint)*(byte *)(param_4 + -2 + iVar6 * 4)) >> 1);
            iVar5 = iVar6 * 4;
            iVar1 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            *puVar4 = (char)((int)((uint)*(byte *)(iVar8 + iVar5) + (uint)*(byte *)(param_4 + iVar1)
                                  ) >> 1);
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar6 != 0);
        }
        local_38 = local_38 + param_8;
        local_34 = local_34 + param_8;
      }
      uVar9 = uVar9 + 1;
      iVar3 = iVar3 + param_9;
      iVar8 = iVar8 + param_9;
      param_1 = param_1 + param_7;
      param_4 = param_4 + param_9;
    } while (param_6 != uVar9);
  }
  return;
}
