// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、FUN_00026370、FUN_00026074、FUN_0001a6ac、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022868
// 地址：0x22868
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00022868(int param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_34;
  int iStack_30;
  undefined1 local_2c [4];

  uVar6 = *(uint *)(param_1 + 0x10);
  uVar9 = *(uint *)(param_1 + 0x14);
  if (uVar9 != 0 || 0x2ffff < uVar6) {
    uVar4 = 1;
    bVar1 = false;
    while( true ) {
      uVar6 = uVar6 >> 9 | uVar9 << 0x17;
      uVar7 = uVar6 - uVar4;
      uVar6 = ((uVar9 >> 9) - (uint)(uVar6 < uVar4)) * 0x200 | uVar7 >> 0x17;
      iVar8 = uVar7 * 0x200;
      piVar2 = (int *)FUN_00019e60(param_1,uVar4,iVar8,uVar6,0x200);
      if (piVar2 == (int *)0x0) break;
      iVar5 = *piVar2;
      uVar4 = 0x101;
      if (iVar5 == -0x21ee21ef || iVar5 == 0x11de11de) {
        if (iVar5 == 0x11de11de) {
          uVar4 = piVar2[0x18];
          uVar9 = piVar2[0x19];
          uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
          uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
        }
        else {
          uVar9 = piVar2[0x18];
          uVar4 = piVar2[0x19];
        }
        if (uVar9 != 0 || uVar4 != 0) {
          pcVar3 = (char *)FUN_00019e60(param_1,0,uVar9 << 9,uVar4 << 9 | uVar9 >> 0x17,4,0);
          if (pcVar3 == (char *)0x0) break;
          if (*pcVar3 != (char)*piVar2) {
            return 1;
          }
          if (pcVar3[1] != *(char *)((int)piVar2 + 1)) {
            return 1;
          }
          if (pcVar3[2] != *(char *)((int)piVar2 + 2)) {
            return 1;
          }
          if (pcVar3[3] != *(char *)((int)piVar2 + 3)) {
            return 1;
          }
        }
        FUN_00026370(param_1,piVar2 + 2,0x18);
        local_34 = piVar2[8];
        iStack_30 = piVar2[9];
        local_2c[0] = 0;
        iVar5 = FUN_00026074(param_1,&local_34,local_2c);
        if (iVar5 == 0) {
          iVar8 = FUN_0001a6ac(param_1,4,iVar8,uVar6,4,piVar2);
          return (uint)(iVar8 != 0);
        }
        return 1;
      }
      if (bVar1) {
        return 1;
      }
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar9 = *(uint *)(param_1 + 0x14);
      bVar1 = true;
    }
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      return -*piVar2;
    }
  }
  return 1;
}
