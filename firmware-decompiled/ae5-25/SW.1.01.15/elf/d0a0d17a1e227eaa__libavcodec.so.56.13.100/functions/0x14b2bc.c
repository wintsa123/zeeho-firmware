// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0014b2bc
// 地址：0x14b2bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0014b2bc(ushort *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar3 = 0x10;
  param_4 = param_4 << 1;
  do {
    while( true ) {
      uVar1 = (uint)param_1[-1];
      uVar2 = (uint)*param_1;
      iVar8 = uVar1 - uVar2;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3 << 1) break;
joined_r0x0014b434:
      param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return;
      }
    }
    uVar4 = (uint)param_1[-2];
    iVar6 = uVar4 - uVar1;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (param_4 <= iVar6) goto joined_r0x0014b434;
    uVar7 = (uint)param_1[1];
    iVar6 = uVar7 - uVar2;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (param_4 <= iVar6) goto joined_r0x0014b434;
    if (iVar8 <= ((param_3 << 1) >> 2) + 1) {
      uVar9 = (uint)param_1[-3];
      uVar5 = (uint)param_1[2];
      iVar8 = uVar9 - uVar1;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_4) {
        iVar8 = uVar9 + uVar4 * 2;
        param_1[-3] = (ushort)((int)(uVar9 * 3 + (uint)param_1[-4] * 2 + uVar4 + uVar1 + uVar2 + 4)
                              >> 3);
        param_1[-1] = (ushort)((int)(iVar8 + uVar1 * 2 + uVar2 * 2 + uVar7 + 4) >> 3);
        param_1[-2] = (ushort)((int)((iVar8 - uVar4) + uVar1 + uVar2 + 2) >> 2);
      }
      else {
        param_1[-1] = (ushort)((int)(uVar1 + uVar4 * 2 + uVar7 + 2) >> 2);
      }
      iVar8 = uVar5 - uVar2;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_4) {
        *param_1 = (ushort)((int)(uVar4 + uVar1 * 2 + uVar2 * 2 + uVar7 * 2 + uVar5 + 4) >> 3);
        param_1[2] = (ushort)((int)(uVar1 + uVar2 + uVar5 * 3 + (uint)param_1[3] * 2 + uVar7 + 4) >>
                             3);
        param_1[1] = (ushort)((int)(uVar7 + uVar1 + uVar2 + uVar5 + 2) >> 2);
      }
      else {
        *param_1 = (ushort)((int)(uVar2 + uVar7 * 2 + uVar4 + 2) >> 2);
      }
      goto joined_r0x0014b434;
    }
    iVar3 = iVar3 + -1;
    param_1[-1] = (ushort)((int)(uVar1 + uVar4 * 2 + uVar7 + 2) >> 2);
    *param_1 = (ushort)((int)(uVar2 + uVar7 * 2 + uVar4 + 2) >> 2);
    param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}
