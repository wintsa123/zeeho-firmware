// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8、FUN_ram_02d114ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df0962
// 地址：0x2df0962
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df0962(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar3 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar3;
  uVar7 = *(uint *)(iVar3 + 0x11c);
  if (*(int *)(param_1 + 0x4b0) == 0 && *(int *)(param_1 + 0x4b4) == 0) {
    iVar3 = FUN_ram_02df00d8(param_1,0x10,0,param_1 + 0x4b0);
    if (iVar3 == 2) {
      return 2;
    }
    *(undefined4 *)(param_1 + 0x4c8) = 1;
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    *(undefined4 *)(param_1 + 0x4c0) = 1;
  }
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x4b8) * (ulonglong)*(uint *)(param_1 + 0x4b0);
  uVar6 = (uint)lVar1;
  uVar2 = *(int *)(param_1 + 0x4c8) + uVar6;
  uVar6 = (uint)(uVar2 < uVar6) +
          *(int *)(param_1 + 0x4cc) +
          (int)((ulonglong)lVar1 >> 0x20) +
          *(int *)(param_1 + 0x4b4) * *(uint *)(param_1 + 0x4b8) +
          *(int *)(param_1 + 0x4bc) * *(uint *)(param_1 + 0x4b0);
  while( true ) {
    uVar5 = *(uint *)(param_1 + 0x4cc);
    uVar9 = *(uint *)(param_1 + 0x4c8);
    iVar3 = *(int *)(param_1 + 0x4c0);
    if (((uVar5 <= param_4) && ((uVar5 != param_4 || (uVar9 <= param_3)))) &&
       ((param_4 < uVar6 || ((uVar6 == param_4 && (param_3 < uVar2)))))) break;
    iVar4 = *(int *)(param_1 + 0x4a8) + 1;
    *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4b0) + iVar3;
    *(uint *)(param_1 + 0x4c8) = uVar2;
    *(uint *)(param_1 + 0x4cc) = uVar6;
    *(int *)(param_1 + 0x4a8) = iVar4;
    iVar3 = FUN_ram_02df00d8(param_1,0x10,iVar4,param_1 + 0x4b0);
    if (iVar3 == 2) {
      return 2;
    }
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x4b8) * (ulonglong)*(uint *)(param_1 + 0x4b0);
    uVar6 = (uint)lVar1;
    uVar2 = *(int *)(param_1 + 0x4c8) + uVar6;
    uVar6 = (uint)(uVar2 < uVar6) +
            *(int *)(param_1 + 0x4cc) +
            (int)((ulonglong)lVar1 >> 0x20) +
            *(int *)(param_1 + 0x4b4) * *(uint *)(param_1 + 0x4b8) +
            *(int *)(param_1 + 0x4bc) * *(uint *)(param_1 + 0x4b0);
  }
  iVar8 = *(int *)(param_1 + 0x4b8);
  iVar4 = FUN_ram_02d114ec(param_3 - uVar9,(param_4 - uVar5) - (uint)(param_3 < param_3 - uVar9),
                           iVar8,*(undefined4 *)(param_1 + 0x4bc));
  uVar6 = iVar4 + iVar3;
  if (uVar7 < uVar6) {
    uVar6 = uVar7;
  }
  *param_5 = uVar6;
  param_5[1] = uVar9 + iVar4 * iVar8;
  return 1;
}
