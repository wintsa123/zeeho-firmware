// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x2000、0x335。
// 名称：FUN_0007e2a4
// 地址：0x7e2a4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007e2a4(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;

  if (0 < param_2) {
    piVar1 = (int *)(param_1 + -4);
    iVar10 = 0;
    iVar3 = param_4[7];
    iVar6 = param_4[6];
    iVar5 = param_4[5];
    piVar7 = piVar1;
    iVar8 = param_4[4];
    do {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
      uVar9 = 0x8000;
      param_4[4] = iVar2;
      iVar8 = ((iVar2 - iVar5) + 0x2000 >> 0xe) * 0x335 + iVar8;
      param_4[5] = iVar8;
      iVar4 = iVar8 - iVar6 >> 0xe;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar4 * 0x17de + iVar5;
      param_4[6] = iVar5;
      iVar3 = iVar5 - iVar3 >> 0xe;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar3 = iVar3 * 0x305e + iVar6;
      iVar6 = iVar3 >> 0xf;
      param_4[7] = iVar3;
      if (iVar6 < 0x8000) {
        if (-0x8001 < iVar6) {
          uVar9 = (undefined2)iVar6;
        }
      }
      else {
        uVar9 = 0x7fff;
      }
      iVar6 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      *(undefined2 *)(param_3 + iVar6) = uVar9;
      iVar6 = iVar5;
      iVar5 = iVar8;
      iVar8 = iVar2;
    } while (iVar10 != param_2);
    iVar10 = 0;
    iVar8 = param_4[1];
    iVar3 = param_4[3];
    iVar6 = *param_4;
    iVar5 = param_4[2];
    do {
      piVar1 = piVar1 + 1;
      iVar2 = *piVar1;
      uVar9 = 0x8000;
      *param_4 = iVar2;
      iVar8 = ((iVar2 - iVar8) + 0x2000 >> 0xe) * 0xbea + iVar6;
      iVar6 = iVar8 - iVar5 >> 0xe;
      iVar4 = param_4[1];
      param_4[1] = iVar8;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar4 = iVar6 * 0x2498 + iVar4;
      param_4[2] = iVar4;
      iVar6 = iVar4 - iVar3 >> 0xe;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar3 = iVar6 * 0x3ad7 + iVar5;
      iVar6 = iVar3 >> 0xf;
      param_4[3] = iVar3;
      if (iVar6 < 0x8000) {
        if (-0x8001 < iVar6) {
          uVar9 = (undefined2)iVar6;
        }
      }
      else {
        uVar9 = 0x7fff;
      }
      iVar6 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      *(undefined2 *)(param_3 + iVar6 + 2) = uVar9;
      iVar6 = iVar2;
      iVar5 = iVar4;
    } while (iVar10 != param_2);
  }
  return;
}
