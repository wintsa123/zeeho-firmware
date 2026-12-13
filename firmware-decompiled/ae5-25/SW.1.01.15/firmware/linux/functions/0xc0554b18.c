// 功能：复制 from_read_buf。
// 名称：copy_from_read_buf
// 地址：0xc0554b18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint copy_from_read_buf(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int iStack_30;
  uint uStack_2c;

  iVar7 = *(int *)(param_1 + 0x164);
  iVar9 = *(int *)(iVar7 + 4);
  uVar8 = *(uint *)(iVar7 + 0x2244) & 0xfff;
  uVar6 = iVar9 - *(uint *)(iVar7 + 0x2244);
  if (*param_3 <= uVar6) {
    uVar6 = *param_3;
  }
  if (0x1000 - uVar8 <= uVar6) {
    uVar6 = 0x1000 - uVar8;
  }
  uStack_2c = uVar6;
  if (uVar6 != 0) {
    uVar2 = *param_2;
    uVar3 = *(uint *)(((uint)&iStack_30 & 0xffffe000) + 8);
    uVar4 = uVar2 + uVar6;
    uVar5 = uVar4;
    if (!CARRY4(uVar2,uVar6)) {
      uVar5 = (uVar4 - uVar3) - 1;
    }
    if (!CARRY4(uVar2,uVar6) && uVar4 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iStack_30 = uVar8 + 0x42 + iVar7;
      uStack_2c = arm_copy_to_user(uVar2,iStack_30,uVar6,uVar5);
      iVar1 = iStack_30;
      iStack_30 = uVar6 - uStack_2c;
      bVar10 = false;
      if (iStack_30 == 1) {
        bVar10 = *(char *)(uVar8 + iVar7 + 0x42) == *(char *)(param_1 + 0x85);
      }
      uVar6 = ((*(uint *)(param_1 + 0x7c) ^ 8) & 0xf) >> 3 & *(uint *)(param_1 + 0x7c) >> 1;
      if (iStack_30 == 0) {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        __memzero(iVar1,iStack_30);
      }
    }
    else {
      iStack_30 = 0;
      bVar10 = false;
    }
    *(int *)(iVar7 + 0x2244) = *(int *)(iVar7 + 0x2244) + iStack_30;
    if (((*(int *)(param_1 + 0x7c) << 0xf < 0) && ((bVar10 & *(byte *)(iVar7 + 0x41) >> 4) != 0)) &&
       (*(int *)(iVar7 + 0x2244) == iVar9)) {
      iStack_30 = 0;
    }
    *param_2 = *param_2 + iStack_30;
    *param_3 = *param_3 - iStack_30;
  }
  return uStack_2c;
}
