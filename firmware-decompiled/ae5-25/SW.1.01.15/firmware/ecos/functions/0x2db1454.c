// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db023e、FUN_ram_02db13e4、FUN_ram_02da4d6c、FUN_ram_02db16a2、FUN_ram_02d9c516，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db1454
// 地址：0x2db1454
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02db1454(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  uint local_38;
  uint local_34;

  piVar1 = (int *)FUN_ram_02db023e();
  *(undefined1 *)(piVar1 + 0xb) = 1;
  iVar4 = *(int *)(*(int *)(unaff_gp + -0x1a30) +
                   *(int *)(*(int *)(unaff_gp + -0x1a30) + 0x50) * 0x550 + 0x2ae0);
  if (*(int *)(iVar4 + 0xec) != 0) {
    FUN_ram_02db13e4();
  }
  iVar3 = *(int *)(iVar4 + 0xc0);
  iVar2 = *(int *)(iVar4 + 0xc4);
  uVar5 = *(uint *)(iVar4 + 200);
  FUN_ram_02da4d6c(3,param_1,&local_38,&local_34);
  FUN_ram_02db16a2(0x52,local_38 >> 2 & 0xffff);
  FUN_ram_02db16a2(0x56,local_38 >> 0x12 & 0x3ff);
  FUN_ram_02db16a2(0x53,local_34 >> 2 & 0xffff);
  FUN_ram_02db16a2(0xd0,local_34 >> 0x12 & 0x3ff);
  _DAT_ram_9c0036f0 = _DAT_ram_9c0036f0 & 0xfffffedf;
  FUN_ram_02d9c516(0,*(undefined4 *)(*(int *)(unaff_gp + -0x1a30) + 0x50),param_1,0x3c780);
  _DAT_ram_9c003680 = _DAT_ram_9c003680 | 0x8000;
  _DAT_ram_9c0036b4 = 0x9080;
  _DAT_ram_9c003684 = 4;
  _DAT_ram_9c003708 = 0x307;
  _DAT_ram_9c003718 = 0x92;
  FUN_ram_02db1354();
  _DAT_ram_9c003784 = 2;
  _DAT_ram_9c003700 = 0x1420;
  _DAT_ram_9c003680 = _DAT_ram_9c003680 & 0xffff | 0x10;
  _DAT_ram_9c0036c8 = uVar5 & 0xfffffff;
  if ((uVar5 & 0xd0000000) == 0x90000000) {
    _DAT_ram_9c0036c8 = _DAT_ram_9c0036c8 | 0x40000000;
  }
  _DAT_ram_9c0036c4 = _DAT_ram_9c0036c8 >> 0x10;
  _DAT_ram_9c0036c8 = _DAT_ram_9c0036c8 & 0xffff;
  uVar5 = iVar3 + iVar2 + 0x7ffU & 0xfffffff;
  _DAT_ram_9c0036bc = uVar5 >> 0x12 | 0xa000;
  _DAT_ram_9c0036c0 = uVar5 >> 10 & 0xff | 0x8000;
  _DAT_ram_9c00368c =
       (uint)*(byte *)((int)piVar1 + 0x73) << 4 | (uint)*(byte *)((int)piVar1 + 0x72) << 6 |
       (uint)*(byte *)((int)piVar1 + 0x75) | (uint)*(byte *)(piVar1 + 0x1d) << 2;
  iVar4 = *piVar1;
  *(int *)(unaff_gp + -0x1e140) = iVar4;
  *(undefined4 *)(unaff_gp + -0x1e11c) = 1;
  *(undefined4 *)(unaff_gp + -0x1e124 + iVar4 * 4) = 0;
  *(undefined1 *)(unaff_gp + -0x1e324) = 1;
  _DAT_ram_9c003684 = _DAT_ram_9c003684 & 0xffff | 0x10;
  return 0xffffffe6;
}
