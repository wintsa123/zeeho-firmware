// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe、0x40000001、0x3ffffffd。
// 名称：FUN_00231910
// 地址：0x231910
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00231910(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  uVar2 = param_2 + 1;
  if (uVar2 != param_3) {
    *(undefined4 *)(param_1 + (param_2 + -1) * 4) = *(undefined4 *)(param_1 + uVar2 * 4);
    uVar2 = uVar2 >> 1;
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + (param_3 + 0x3ffffffe) * 4);
    *(undefined4 *)(param_1 + (param_2 + -2) * 4) = *(undefined4 *)(param_1 + (param_2 + 2) * 4);
    *(undefined4 *)(param_1 + (param_3 + 0x40000001) * 4) =
         *(undefined4 *)(param_1 + (param_3 + 0x3ffffffd) * 4);
    *(undefined4 *)(param_1 + (param_2 + -3) * 4) = *(undefined4 *)(param_1 + (param_2 + 3) * 4);
    *(undefined4 *)(param_1 + (param_3 + 0x40000002) * 4) =
         *(undefined4 *)(param_1 + (param_3 + 0x3ffffffc) * 4);
    uVar1 = (int)(param_3 + 1) >> 1;
    *(undefined4 *)(param_1 + (param_2 + -4) * 4) = *(undefined4 *)(param_1 + (param_2 + 4) * 4);
    *(undefined4 *)(param_1 + (param_3 + 0x40000003) * 4) =
         *(undefined4 *)(param_1 + (param_3 + 0x3ffffffb) * 4);
    if ((int)(uVar2 - 2) <= (int)uVar1) {
      iVar8 = param_1 + uVar2 * 8;
      do {
        iVar3 = iVar8 + 8;
        *(int *)(iVar8 + -0xc) =
             *(int *)(iVar8 + -0xc) -
             ((*(int *)(iVar8 + -0x10) + *(int *)(iVar8 + -8)) * 0x1960d + 0x8000 >> 0x10);
        iVar8 = iVar3;
      } while (param_1 + 0x18 + uVar1 * 8 != iVar3);
    }
    iVar8 = uVar2 - 1;
    if (iVar8 <= (int)uVar1) {
      iVar3 = iVar8 * 8 + 8 + param_1;
      iVar7 = *(int *)(param_1 + iVar8 * 8 + -4);
      do {
        piVar5 = (int *)(iVar3 + -4);
        iVar4 = iVar3 + 8;
        *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) - ((iVar7 + *piVar5) * 0xd90 + 0x8000 >> 0x10);
        iVar3 = iVar4;
        iVar7 = *piVar5;
      } while (param_1 + 0x10 + uVar1 * 8 != iVar4);
      if (iVar8 < (int)uVar1) {
        piVar5 = (int *)(param_1 + uVar2 * 8);
        do {
          piVar6 = piVar5 + 2;
          piVar5[-1] = piVar5[-1] + ((piVar5[-2] + *piVar5) * 0xe206 + 0x8000 >> 0x10);
          piVar5 = piVar6;
        } while ((int *)(uVar1 * 8 + param_1 + 8) != piVar6);
      }
    }
    if ((int)uVar2 < (int)uVar1) {
      iVar8 = *(int *)(param_1 + uVar2 * 8 + -4);
      do {
        iVar3 = *(int *)(param_1 + 4 + uVar2 * 8);
        *(int *)(param_1 + uVar2 * 8) =
             *(int *)(param_1 + uVar2 * 8) + ((iVar8 + iVar3) * 0x718a + 0x8000 >> 0x10);
        uVar2 = uVar2 + 1;
        iVar8 = iVar3;
      } while (uVar2 != uVar1);
    }
  }
  return;
}
