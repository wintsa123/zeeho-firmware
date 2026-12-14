// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e26000、FUN_ram_02e6869e、FUN_ram_02e3a952、FUN_ram_02e3a744，使用字符串 "[RTE MEM] CMA mem free PASS "，并访问全局量 LAB_ram_02e36d74，根据条件分支处理。
// 名称：FUN_ram_02e36cf2
// 地址：0x2e36cf2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36cf2(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  undefined4 local_38;
  undefined4 local_34;

  FUN_ram_02d10b6c(&local_38,0,8);
  if (param_1 == 0) {
    if (*(int *)(unaff_gp + 0x203ac) == 0) {
      return 0;
    }
    *(undefined4 *)(unaff_gp + 0x203ac) = 0;
    *(undefined4 *)(unaff_gp + 0x2038c) = 0;
    *(uint *)(unaff_gp + 0x203a0) = (uint)*(ushort *)(unaff_gp + 0x201d6);
    *(uint *)(unaff_gp + 0x2039c) = (uint)*(ushort *)(unaff_gp + 0x201d4);
    *(undefined4 *)(unaff_gp + 0x203a4) = 0;
    if (*(int *)(unaff_gp + 0x20120) != 0) {
      FUN_ram_02e26000(unaff_gp + 0x20120);
      *(undefined4 *)(unaff_gp + 0x20120) = 0;
      FUN_ram_02e6869e("[RTE MEM] CMA mem free PASS\n");
    }
    FUN_ram_02e3a952(unaff_gp + 0x2038c);
    FUN_ram_02e3a744(0);
    local_34 = CONCAT22((short)*(undefined4 *)(unaff_gp + 0x203a0),
                        (short)*(undefined4 *)(unaff_gp + 0x2039c));
    iVar3 = FUN_ram_02e3e164(0,1,local_38,local_34,0);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_ram_02e6869e("vpp setting output_mode is failure\n");
    return 0;
  }
  if (*(int *)(unaff_gp + 0x20120) != 0) {
    return 0;
  }
  if ((*(int *)(unaff_gp + 0x2038c) == 1) && (*(int *)(unaff_gp + 0x20390) == 0)) {
    return 0;
  }
  *(undefined4 *)(unaff_gp + 0x20398) = param_2;
  *(undefined4 *)(unaff_gp + 0x2038c) = 0;
  uVar1 = (uint)*(ushort *)(unaff_gp + 0x201d4);
  if (*(char *)(unaff_gp + 0x20556) == '\0') {
    if ((0x500 < uVar1) || (uVar5 = (uint)*(ushort *)(unaff_gp + 0x201d6), 0x2d0 < uVar5)) {
      *(undefined4 *)(unaff_gp + 0x203a0) = 0x500;
      uVar2 = 0x2d0;
LAB_ram_02e36d74:
      uVar5 = 0x2ffe000;
      *(undefined4 *)(unaff_gp + 0x2039c) = uVar2;
      goto LAB_ram_02e36d86;
    }
  }
  else if ((0x2d0 < uVar1) || (uVar5 = (uint)*(ushort *)(unaff_gp + 0x201d6), 0x500 < uVar5)) {
    *(undefined4 *)(unaff_gp + 0x203a0) = 0x2d0;
    uVar2 = 0x500;
    goto LAB_ram_02e36d74;
  }
  *(uint *)(unaff_gp + 0x203a0) = uVar1;
  *(uint *)(unaff_gp + 0x2039c) = uVar5;
LAB_ram_02e36d86:
  *(undefined4 *)(unaff_gp + 0x20390) = 1;
  *(undefined4 *)(unaff_gp + 0x20394) = 1;
  uVar2 = FUN_ram_02e3a8f4(unaff_gp + 0x2038c,uVar5);
  iVar3 = FUN_ram_02d1a730();
  iVar4 = FUN_ram_02e25f36(uVar2,unaff_gp + 0x20120);
  if (iVar4 == 0) {
    uVar5 = *(uint *)(unaff_gp + 0x20120);
    uVar1 = uVar5 & 0x3fffffff;
    iVar4 = FUN_ram_02d1a730();
    FUN_ram_02e6869e("[RTE MEM] CMA alloc Buf addr PA 0x%x %x ,elsped time: %d (stc)\n",uVar1,uVar5,
                     iVar4 - iVar3);
    *(uint *)(unaff_gp + 0x203a4) = uVar1;
    *(undefined4 *)(unaff_gp + 0x203a8) = *(undefined4 *)(unaff_gp + 0x2012c);
    FUN_ram_02e3a8e0(unaff_gp + 0x2038c);
    FUN_ram_02e3a744(1);
    *(undefined4 *)(unaff_gp + 0x203ac) = 1;
    return 0;
  }
  iVar4 = FUN_ram_02d1a730();
  FUN_ram_02e6869e("[RTE MEM] CMA alloc fail ,elsped time: %d (stc) \n",iVar4 - iVar3);
  return 1;
}
