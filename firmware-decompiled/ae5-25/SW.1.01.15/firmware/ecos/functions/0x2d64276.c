// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d63dca、FUN_ram_02d6c17c、FUN_ram_02d64228、FUN_ram_02d6c376、FUN_ram_02d6c330，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d64276
// 地址：0x2d64276
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d64276(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  ushort local_1e;
  undefined4 local_1c;

  local_1e = 0;
  iVar2 = FUN_ram_02d63dca();
  if ((iVar2 == 0) ||
     (iVar2 = FUN_ram_02d6c17c(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xbc),param_2,
                               &local_1c), iVar2 < 0)) {
    if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xd2) == '\0') {
      uVar1 = *(ushort *)(param_1 + 10);
    }
    else {
      FUN_ram_02d64228(&local_1e);
      uVar1 = local_1e;
    }
    local_1c = FUN_ram_02d6c376(*(undefined4 *)(param_1 + (uint)uVar1 * 10 + 0x12),param_2);
  }
  uVar3 = FUN_ram_02d6c330(local_1c);
  *param_3 = uVar3;
  return;
}
