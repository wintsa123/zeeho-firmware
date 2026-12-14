// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da47a2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9b51a
// 地址：0x2d9b51a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9b51a(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x80);
  uVar1 = FUN_ram_02da47a2(uVar3,0);
  iVar2 = unaff_gp + 0x1b0b8;
  if (uVar1 != 0xff) {
    if (*(int *)(iVar4 + 0x34) != 0) {
      iVar4 = iVar2 + uVar3 * 0x468;
      *(uint *)(iVar4 + 0xc0) = *(uint *)(iVar4 + 0xc0) & ~(1 << (uVar1 & 0x1f));
    }
    iVar4 = FUN_ram_02da47a2(uVar3,0);
    if (iVar4 == 0xff) {
      iVar4 = iVar2 + uVar3 * 0x468;
      *(uint *)(iVar4 + 0xc0) = 1 << (uVar1 & 0x1f) | *(uint *)(iVar4 + 0xc0);
      uVar1 = 0xff;
    }
    else {
      iVar4 = iVar2 + uVar3 * 0x468;
      *(uint *)(iVar4 + 0xc0) = 1 << (uVar1 & 0x1f) | *(uint *)(iVar4 + 0xc0);
    }
  }
  *param_3 = uVar1;
  iVar2 = iVar2 + uVar3 * 0x468;
  if (uVar1 == 0xff) {
    if (*(int *)(iVar2 + 0x45c) == 0) {
      *(undefined4 *)(iVar2 + 0x45c) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x45c) = 2;
    *(undefined4 *)(iVar2 + 0x460) = 0;
  }
  return *param_3 != 0xff;
}
