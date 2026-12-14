// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec296、FUN_ram_02dec63a、FUN_ram_02e6c11e，操作全局量 DAT_ram_02ea6e08、LAB_ram_02dec8ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dec824
// 地址：0x2dec824
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dec824(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_34;

  iVar1 = FUN_ram_02dec296(param_1,param_2,4,0);
  if ((iVar1 != 1) && (iVar1 = FUN_ram_02dec63a(param_1,4,param_1 + 0xa28), iVar1 != 2)) {
    iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
    uVar3 = *(uint *)(iVar1 + 0x850);
    uVar4 = uVar3 - 8;
    *(uint *)(iVar1 + 0x850) = uVar4;
    *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) + -1 + (uint)(uVar4 < uVar3);
    *(undefined4 *)(param_1 + 0xa48) = 0;
    while (*(uint *)(param_1 + 0xa48) < *(uint *)(param_1 + 0xa28)) {
      local_34 = 0;
      uVar5 = FUN_ram_02dec63a(param_1,4,&local_34);
      if ((int)uVar5 == 2) {
        return 2;
      }
      iVar1 = FUN_ram_02dec296(param_1,(int)((ulonglong)uVar5 >> 0x20),5,0);
      if (iVar1 == 1) {
        return 2;
      }
      iVar1 = FUN_ram_02dec63a(param_1,3,param_1 + 0xa2c);
      if (iVar1 == 2) {
        return 2;
      }
      iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
      uVar3 = *(uint *)(iVar1 + 0x850);
      uVar4 = uVar3 - 0xc;
      *(uint *)(iVar1 + 0x850) = uVar4;
      *(uint *)(iVar1 + 0x854) = *(int *)(iVar1 + 0x854) + -1 + (uint)(uVar4 < uVar3);
      if (*(int *)(param_1 + 0x6b0) < 0) {
        return 10;
      }
      iVar1 = param_1 + *(int *)(param_1 + 0x9d0) * 0x24 + 0x6c0;
      uVar5 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02ea6e08,4);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        uVar3 = *(uint *)(param_1 + 0x6b8) | 0x200000;
LAB_ram_02dec8ea:
        *(uint *)(param_1 + 0x6b8) = uVar3;
      }
      else {
        uVar5 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02ea6e10,4);
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == 0) {
          uVar3 = *(uint *)(param_1 + 0x6b8) | 0x400000;
          goto LAB_ram_02dec8ea;
        }
      }
      local_34 = local_34 + -0xc;
      if (0 < local_34) {
        iVar1 = FUN_ram_02dec296(param_1,uVar2,local_34,local_34 >> 0x1f);
        if (iVar1 == 1) {
          return 2;
        }
        iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        uVar4 = *(uint *)(iVar1 + 0x850);
        uVar3 = uVar4 - local_34;
        *(uint *)(iVar1 + 0x850) = uVar3;
        *(uint *)(iVar1 + 0x854) =
             (*(int *)(iVar1 + 0x854) - (local_34 >> 0x1f)) - (uint)(uVar4 < uVar3);
      }
      *(int *)(param_1 + 0xa48) = *(int *)(param_1 + 0xa48) + 1;
    }
    iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
    if ((*(int *)(iVar1 + 0x850) == 0 && *(int *)(iVar1 + 0x854) == 0) ||
       (iVar1 = FUN_ram_02dec296(param_1), iVar1 != 1)) {
      param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
      *(undefined4 *)(param_1 + 0x850) = 0;
      *(undefined4 *)(param_1 + 0x854) = 0;
      return 1;
    }
  }
  return 2;
}
