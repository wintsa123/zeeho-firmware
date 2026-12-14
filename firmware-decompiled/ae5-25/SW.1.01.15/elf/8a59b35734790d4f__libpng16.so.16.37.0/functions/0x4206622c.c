// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4206622c
// 地址：0x4206622c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206622c(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;

  uVar5 = (uint)*(byte *)(param_1 + 2);
  if (-1 < (int)(uVar5 << 0x1e)) {
    return;
  }
  iVar4 = *param_1;
  if (*(char *)((int)param_1 + 9) == '\b') {
    if (uVar5 == 2) {
      if (iVar4 != 0) {
        puVar6 = param_2 + 3;
        do {
          puVar7 = puVar6 + 3;
          uVar1 = puVar6[-1];
          puVar6[-1] = puVar6[-3];
          puVar6[-3] = uVar1;
          puVar6 = puVar7;
        } while (param_2 + 3 + iVar4 * 3 != puVar7);
      }
    }
    else if ((uVar5 == 6) && (iVar4 != 0)) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        uVar1 = param_2[2];
        param_2[2] = *param_2;
        *param_2 = uVar1;
        param_2 = param_2 + 4;
      } while (iVar4 != iVar3);
    }
  }
  else if (*(char *)((int)param_1 + 9) == '\x10') {
    if (uVar5 == 2) {
      if (iVar4 != 0) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          uVar1 = param_2[4];
          uVar2 = param_2[5];
          param_2[4] = *param_2;
          *param_2 = uVar1;
          param_2[5] = param_2[1];
          param_2[1] = uVar2;
          param_2 = param_2 + 6;
        } while (iVar4 != iVar3);
      }
    }
    else if ((uVar5 == 6) && (iVar4 != 0)) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        uVar1 = param_2[4];
        uVar2 = param_2[5];
        param_2[4] = *param_2;
        *param_2 = uVar1;
        param_2[5] = param_2[1];
        param_2[1] = uVar2;
        param_2 = param_2 + 8;
      } while (iVar4 != iVar3);
    }
  }
  return;
}
