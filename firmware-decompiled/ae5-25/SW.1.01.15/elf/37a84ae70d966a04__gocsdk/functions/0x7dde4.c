// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。
// 名称：FUN_0007dde4
// 地址：0x7dde4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007dde4(int param_1,int param_2,int param_3,int *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;

  param_2 = param_2 >> 1;
  if (param_2 < 1) {
    return;
  }
  iVar3 = 0;
  do {
    iVar8 = *(int *)(param_1 + iVar3 * 8);
    iVar4 = iVar3 * 8;
    iVar6 = param_4[1];
    iVar3 = iVar3 + 1;
    iVar2 = *param_4;
    *param_4 = iVar8;
    iVar5 = param_4[2];
    iVar2 = ((iVar8 - iVar6) + 0x2000 >> 0xe) * 0xbea + iVar2;
    param_4[1] = iVar2;
    iVar2 = iVar2 - iVar5 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar6 = iVar2 * 0x2498 + iVar6;
    param_4[2] = iVar6;
    iVar2 = iVar6 - param_4[3] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar5 = iVar2 * 0x3ad7 + iVar5;
    param_4[3] = iVar5;
    *(int *)(param_1 + iVar4) = iVar5 >> 1;
  } while (iVar3 != param_2);
  iVar3 = 0;
  do {
    iVar4 = iVar3 * 8;
    iVar6 = param_4[5];
    iVar5 = param_4[4];
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
    iVar8 = param_4[6];
    iVar2 = *(int *)(param_1 + iVar4);
    param_4[4] = iVar2;
    iVar5 = ((iVar2 - iVar6) + 0x2000 >> 0xe) * 0x335 + iVar5;
    param_4[5] = iVar5;
    iVar2 = iVar5 - iVar8 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar6 = iVar2 * 0x17de + iVar6;
    param_4[6] = iVar6;
    iVar2 = iVar6 - param_4[7] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar8 = iVar2 * 0x305e + iVar8;
    param_4[7] = iVar8;
    *(int *)(param_1 + iVar4) = iVar8 >> 1;
  } while (iVar3 != param_2);
  iVar3 = 0;
  puVar1 = (undefined2 *)(param_3 + 2);
  do {
    iVar2 = param_1 + iVar3 * 8;
    iVar4 = *(int *)(param_1 + iVar3 * 8) + *(int *)(iVar2 + 4) >> 0xf;
    iVar2 = *(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc) >> 0xf;
    if (iVar4 < 0x8000) {
      if (iVar4 < -0x8000) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = (undefined2)iVar4;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    puVar1[-1] = uVar7;
    if (iVar2 < 0x8000) {
      if (iVar2 < -0x8000) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = (undefined2)iVar2;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    iVar3 = iVar3 + 2;
    *puVar1 = uVar7;
    puVar1 = puVar1 + 2;
  } while (iVar3 < param_2);
  return;
}
