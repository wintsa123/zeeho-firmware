// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02e6869e、FUN_ram_02d2480c、FUN_ram_02d24430，使用字符串 "[ipc]:error %s %d err "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d24846
// 地址：0x2d24846
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d24846(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;

  if (0x3c < *(ushort *)(param_1 + 8)) {
    iVar4 = *(int *)(unaff_gp + -0x2b1c);
    iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(iVar4 + 0x1e64));
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar4 + 0x1e60) + 1;
      *(int *)(iVar4 + 0x1e60) = iVar1;
      iVar4 = FUN_ram_02d1a55c(*(undefined4 *)(iVar4 + 0x1e64));
      if (iVar4 != 0) {
        FUN_ram_02e6869e("[ipc]:error %s %d err\n","ipc_seq_inc",0x292);
        iVar1 = 0;
      }
    }
    else {
      FUN_ram_02e6869e("[ipc]:error %s %d err\n","ipc_seq_inc",0x28f);
      iVar1 = 0;
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + (*(ushort *)(param_1 + 8) + 3 & 0xfffffffc));
    *(int **)(param_1 + 0xc) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
  }
  iVar1 = FUN_ram_02d1a41a(**(undefined4 **)(unaff_gp + -0x2b1c));
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d2480c(0xfffff0);
    if (iVar1 == 0) {
      FUN_ram_02d24430(0x9c008190,param_1);
      if ((*(byte *)(param_1 + 0xb) & 0x80) == 0) {
        uVar3 = 8;
      }
      else {
        uVar3 = 5;
      }
      FUN_ram_02d1cff4(uVar3,param_1);
      FUN_ram_02d1c7a0();
      _DAT_ram_9c008180 = 1;
    }
    iVar4 = FUN_ram_02d1a55c(**(undefined4 **)(unaff_gp + -0x2b1c));
    if (iVar4 == 0) {
      return iVar1;
    }
    uVar3 = 0x34a;
  }
  else {
    uVar3 = 0x32e;
  }
  FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_write_hw",uVar3);
  return -1;
}
