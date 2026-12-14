// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x4000、0xbfff。
// 名称：FUN_00296290
// 地址：0x296290
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00296290(int *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;

  iVar5 = *param_1;
  uVar2 = param_1[1];
  do {
    if ((int)uVar2 < 0x8000) {
      iVar4 = param_1[2];
      uVar3 = uVar2;
      iVar6 = iVar5;
    }
    else if (iVar5 < 0x8000) {
      uVar3 = uVar2 - 0x4000;
      iVar6 = iVar5 + -0x4000;
      if (iVar5 < 0x4000 || 0xbfff < (int)uVar2) {
        return;
      }
      iVar4 = param_1[2] + -0x4000;
    }
    else {
      iVar6 = iVar5 + -0x8000;
      uVar3 = uVar2 - 0x8000;
      iVar4 = param_1[2] + -0x8000;
    }
    piVar7 = (int *)param_1[3];
    uVar2 = uVar3 << 1 | 1;
    iVar5 = iVar6 << 1;
    param_1[1] = uVar2;
    uVar3 = piVar7[2];
    iVar6 = *piVar7;
    param_1[2] = iVar4 << 1;
    uVar8 = uVar3 & 7;
    *param_1 = iVar5;
    bVar1 = *(byte *)(iVar6 + (uVar3 >> 3));
    if ((int)uVar3 < piVar7[4]) {
      uVar3 = uVar3 + 1;
    }
    piVar7[2] = uVar3;
    param_1[2] = iVar4 << 1 | ((uint)bVar1 << uVar8 & 0xff) >> 7;
  } while( true );
}
