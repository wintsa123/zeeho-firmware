// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d24846、FUN_ram_02d1b476、FUN_ram_02d1acd0、FUN_ram_02d1b5be、FUN_ram_02e6869e，使用字符串 "IPCWaitSem"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d24da6
// 地址：0x2d24da6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d24da6(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_gp;

  if ((*(byte *)((int)param_1 + 0xb) & 0x80) != 0) {
    FUN_ram_02d24846();
    return 0;
  }
  piVar1 = (int *)FUN_ram_02d1b476(0x10);
  *piVar1 = (int)param_1;
  *param_1 = piVar1;
  if ((*(byte *)((int)param_1 + 0xb) & 0x60) != 0x40) {
    piVar1[1] = param_1[0x14];
    iVar2 = FUN_ram_02d1acd0("IPCWaitSem",2,0,piVar1 + 3);
    if (iVar2 != 0) {
      FUN_ram_02d1b5be(piVar1);
      FUN_ram_02e6869e("[ipc]:error %s Init wait fail:%d\n","rpc_write_new",iVar2);
      return -8;
    }
  }
  while (*(int *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e68) != 4) {
    FUN_ram_02d1aff2(1);
    FUN_ram_02e6869e("[ipc]:info wait linux ready\n");
  }
  iVar2 = FUN_ram_02d24846(param_1);
  if (iVar2 == 0) {
    if ((*(byte *)((int)param_1 + 0xb) & 0x60) != 0) {
      return 0;
    }
    piVar1[2] = *(byte *)((int)param_1 + 0xb) & 0x60;
    if (piVar1[1] == 0) {
      iVar2 = FUN_ram_02d1adfc(piVar1[3],0xffffffff);
      if (iVar2 != 0) {
        return -1;
      }
    }
    else {
      iVar2 = FUN_ram_02d1adfc(piVar1[3]);
      if (iVar2 != 0) {
        piVar1[2] = 1;
        return -8;
      }
    }
    FUN_ram_02d1cff4(0xe,param_1);
    iVar2 = FUN_ram_02d1ad52(piVar1[3]);
  }
  FUN_ram_02d1b5be(piVar1);
  return iVar2;
}
