// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da36c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9ca6a
// 地址：0x2d9ca6a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d9cafa) */

void FUN_ram_02d9ca6a(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;
  longlong lVar9;

  uVar6 = (uint)*(byte *)(param_1 + 0x24);
  uVar3 = *(uint *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x28);
  iVar7 = *(int *)(param_1 + 0x2c);
  iVar5 = unaff_gp + 0x1a0b0;
  uVar4 = (*(int *)(unaff_gp + 0x1c258 + uVar6 * 4) + 0x13U) % 0x14;
  iVar2 = iVar5 + (uVar4 + uVar6 * 0x14) * 0x20;
  uVar1 = (uint)*(ushort *)(unaff_gp + -0x1e30a);
  if (*(char *)(iVar2 + 3) == '\0') {
    *(undefined1 *)(iVar2 + 3) = 1;
    if ((uVar3 & 1) == 0) {
      *(undefined4 *)(iVar2 + 8) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    }
    else {
      *(int *)(iVar2 + 8) = iVar8;
      *(int *)(iVar2 + 0xc) = iVar7;
    }
  }
  else if ((*(int *)(iVar2 + 8) != -1) || (*(int *)(iVar2 + 0xc) != -1)) {
    iVar2 = iVar5 + (uVar4 + uVar6 * 0x14) * 0x20;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    if (((uVar3 & 1) != 0) && ((iVar8 != -1 || (iVar7 != -1)))) {
      lVar9 = FUN_ram_02da36c2(iVar8,iVar7);
      uVar1 = (uint)lVar9;
      if (lVar9 < 1) {
        uVar1 = 0;
      }
      else {
        iVar2 = iVar5 + (uVar4 + uVar6 * 0x14) * 0x20;
        *(int *)(iVar2 + 8) = iVar8;
        *(int *)(iVar2 + 0xc) = iVar7;
      }
    }
  }
  iVar5 = iVar5 + (uVar4 + uVar6 * 0x14) * 0x20;
  *(uint *)(iVar5 + 4) = uVar1 + *(int *)(iVar5 + 4);
  return;
}
