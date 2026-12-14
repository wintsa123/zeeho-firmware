// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da53c6
// 地址：0x2da53c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da53c6(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  if (param_2 == 0xff) {
    return 7;
  }
  if (param_3 == 0) {
    return 8;
  }
  *(int *)(param_3 + 0xd4) = param_2;
  if (param_1 == 0) {
    iVar2 = *(int *)(unaff_gp + -0x1e0c8);
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + 0xbe);
      *(uint *)(unaff_gp + -0x1e05c) = (uint)*(ushort *)(iVar2 + 0xbc);
      *(uint *)(unaff_gp + -0x1e058) = (uint)uVar1;
    }
    *(undefined1 *)(unaff_gp + -0x1e344) = 0;
    *(int *)(unaff_gp + -0x1e0c8) = param_3;
    FUN_ram_02d10ba6(unaff_gp + 0x18d40,param_3,0x118);
    *(undefined1 *)(unaff_gp + -0x1e348) = 1;
    *(uint *)(unaff_gp + -0x1e068) = (uint)*(ushort *)(param_3 + 0xbc);
    *(uint *)(unaff_gp + -0x1e064) = (uint)*(ushort *)(param_3 + 0xbe);
  }
  else if (param_1 == 1) {
    iVar2 = *(int *)(unaff_gp + -0x1e0a0);
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + 0xbe);
      *(uint *)(unaff_gp + -0x1080) = (uint)*(ushort *)(iVar2 + 0xbc);
      *(uint *)(unaff_gp + -0x1084) = (uint)uVar1;
    }
    *(undefined1 *)(unaff_gp + -0x1e347) = 0;
    *(int *)(unaff_gp + -0x1e0a0) = param_3;
    FUN_ram_02d10ba6(unaff_gp + 0x1afa0,param_3,0x118);
    *(undefined1 *)(unaff_gp + -0x1e343) = 1;
    *(uint *)(unaff_gp + -0x1088) = (uint)*(ushort *)(param_3 + 0xbc);
    *(uint *)(unaff_gp + -0x108c) = (uint)*(ushort *)(param_3 + 0xbe);
  }
  else if (param_1 - 2U < 2) {
    uVar3 = param_1 - 2U & 0xff;
    iVar2 = *(int *)(unaff_gp + -0x1e080 + uVar3 * 4);
    if (iVar2 != 0) {
      *(uint *)(unaff_gp + -0x15a4 + uVar3 * 4) = (uint)*(ushort *)(iVar2 + 0xbc);
      *(uint *)(unaff_gp + -0x15ac + uVar3 * 4) = (uint)*(ushort *)(iVar2 + 0xbe);
    }
    *(undefined1 *)(unaff_gp + -0x1e078 + uVar3) = 0;
    *(int *)(unaff_gp + -0x1e080 + uVar3 * 4) = param_3;
    FUN_ram_02d10ba6(unaff_gp + 0x18e58 + uVar3 * 0x118,param_3);
    *(undefined1 *)(unaff_gp + -0x1e070 + uVar3) = 1;
    *(uint *)(unaff_gp + -0x15b4 + uVar3 * 4) = (uint)*(ushort *)(param_3 + 0xbc);
    *(uint *)(unaff_gp + -0x15bc + uVar3 * 4) = (uint)*(ushort *)(param_3 + 0xbe);
  }
  return 0;
}
