// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe、0x40000001、0x3ffffffd。
// 名称：FUN_00231bb8
// 地址：0x231bb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00231bb8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar3 = param_3 >> 1;
  *(undefined4 *)(param_1 + (param_2 + 1) * 4 + -8) = *(undefined4 *)(param_1 + (param_2 + 1) * 4);
  *(undefined4 *)(param_1 + (param_3 + 0x3ffffffe) * 4 + 8) =
       *(undefined4 *)(param_1 + (param_3 + 0x3ffffffe) * 4);
  *(undefined4 *)(param_1 + (param_2 + -2) * 4) = *(undefined4 *)(param_1 + (param_2 + 2) * 4);
  *(undefined4 *)(param_1 + (param_3 + 0x40000001) * 4) =
       *(undefined4 *)(param_1 + (param_3 + 0x3ffffffd) * 4);
  *(undefined4 *)(param_1 + (param_2 + -3) * 4) = *(undefined4 *)(param_1 + (param_2 + 3) * 4);
  iVar1 = param_2 >> 1;
  iVar8 = iVar1 + -1;
  *(undefined4 *)(param_1 + (param_3 + 0x40000002) * 4) =
       *(undefined4 *)(param_1 + (param_3 + 0x3ffffffc) * 4);
  *(undefined4 *)(param_1 + (param_2 + -4) * 4) = *(undefined4 *)(param_1 + (param_2 + 4) * 4);
  *(undefined4 *)(param_1 + (param_3 + 0x40000003) * 4) =
       *(undefined4 *)(param_1 + (param_3 + 0x3ffffffb) * 4);
  if (iVar8 <= iVar3 + 1) {
    iVar7 = iVar8 * 8 + 8 + param_1;
    iVar2 = *(int *)(param_1 + iVar8 * 8 + -4);
    do {
      piVar5 = (int *)(iVar7 + -4);
      iVar4 = iVar7 + 8;
      *(int *)(iVar7 + -8) = *(int *)(iVar7 + -8) - ((iVar2 + *piVar5) * 0x718a + 0x8000 >> 0x10);
      iVar7 = iVar4;
      iVar2 = *piVar5;
    } while (param_1 + iVar3 * 8 + 0x18 != iVar4);
  }
  if (iVar8 <= iVar3) {
    piVar5 = (int *)(param_1 + iVar1 * 8);
    do {
      piVar6 = piVar5 + 2;
      piVar5[-1] = piVar5[-1] - ((piVar5[-2] + *piVar5) * 0xe206 + 0x8000 >> 0x10);
      piVar5 = piVar6;
    } while ((int *)(param_1 + iVar3 * 8 + 0x10) != piVar6);
  }
  if (iVar1 <= iVar3) {
    iVar8 = *(int *)(param_1 + iVar1 * 8 + -4);
    iVar7 = iVar1;
    do {
      iVar2 = *(int *)(param_1 + 4 + iVar7 * 8);
      *(int *)(param_1 + iVar7 * 8) =
           *(int *)(param_1 + iVar7 * 8) + ((iVar8 + iVar2) * 0xd90 + 0x8000 >> 0x10);
      iVar7 = iVar7 + 1;
      iVar8 = iVar2;
    } while (iVar7 != iVar3 + 1);
    if (iVar1 < iVar3) {
      iVar8 = param_1 + iVar1 * 8;
      iVar1 = *(int *)(param_1 + iVar1 * 8);
      do {
        piVar5 = (int *)(iVar8 + 8);
        iVar7 = iVar8 + 8;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + ((iVar1 + *piVar5) * 0x1960d + 0x8000 >> 0x10);
        iVar8 = iVar7;
        iVar1 = *piVar5;
      } while (iVar7 != param_1 + iVar3 * 8);
    }
  }
  return;
}
