// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4aa4、FUN_ram_02da4afe、FUN_ram_02da410e、FUN_ram_02da4f2a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcf50c
// 地址：0x2dcf50c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcf50c(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int unaff_gp;
  uint local_34;

  uVar4 = (uint)*(byte *)(param_2 + 1);
  iVar1 = FUN_ram_02da4aa4(param_1,uVar4,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  iVar3 = unaff_gp + 0x1b0b8;
  bVar5 = iVar1 == 0;
  iVar1 = iVar3 + param_1 * 0x468;
  if ((*(int *)(iVar1 + 0xdc) == 0) || (uVar4 != *(uint *)(iVar1 + 8))) {
    iVar1 = FUN_ram_02da4afe(param_1,uVar4);
    if (iVar1 != 0) {
      bVar5 = false;
    }
  }
  else {
    FUN_ram_02da410e(param_1,uVar4,2);
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1a28) + 4) == 0x20) {
    local_34 = 0xff;
    iVar1 = FUN_ram_02da4f2a(0,&local_34,param_1 & 0xff);
    if (iVar1 != 0) {
      bVar5 = false;
    }
    if (local_34 < 0x20) {
      iVar1 = iVar3 + param_1 * 0x468;
      *(uint *)(iVar1 + 0xc4) = 1 << (local_34 & 0x1f) | *(uint *)(iVar1 + 0xc4);
    }
  }
  iVar3 = iVar3 + param_1 * 0x468;
  uVar2 = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar3 + 0xdc) = param_3;
  *(undefined4 *)(iVar3 + 0xd8) = uVar2;
  return bVar5;
}
