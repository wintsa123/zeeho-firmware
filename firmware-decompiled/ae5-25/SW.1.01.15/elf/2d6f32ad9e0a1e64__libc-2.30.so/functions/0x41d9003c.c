// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d964d8、FUN_41e2f064、strcmp，操作全局量 DAT_41e62384、DAT_41e62388，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d9003c
// 地址：0x41d9003c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d9003c(char *param_1,uint *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  iVar4 = DAT_41e62384;
  uVar2 = *(ushort *)(DAT_41e62384 + 6);
  uVar3 = *(ushort *)(DAT_41e62384 + 4);
  uVar5 = FUN_41d964d8();
  uVar11 = (uint)*(ushort *)(iVar4 + 8);
  iVar10 = (uint)uVar2 + iVar4;
  FUN_41e2f064(uVar5,uVar11);
  FUN_41e2f064(uVar5,uVar11 - 2);
  uVar8 = DAT_41e62388 - (uint)*(ushort *)(iVar4 + 4);
  uVar9 = extraout_r1;
  do {
    uVar7 = (uint)*(ushort *)(iVar10 + uVar9 * 4);
    iVar1 = uVar9 * 4;
    uVar9 = uVar9 + extraout_r1_00 + 1;
    if (uVar7 == 0) {
      return 0xffffffff;
    }
    if (uVar7 < uVar8) {
      iVar6 = strcmp(param_1,(char *)(uVar3 + uVar7 + iVar4));
      if (iVar6 == 0) {
        *param_2 = (uint)*(ushort *)(iVar10 + iVar1 + 2);
        return 0;
      }
    }
    if (uVar11 <= uVar9) {
      uVar9 = uVar9 - uVar11;
    }
  } while( true );
}
