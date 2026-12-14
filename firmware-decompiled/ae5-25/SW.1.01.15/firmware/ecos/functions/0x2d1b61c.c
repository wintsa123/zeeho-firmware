// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02d1b5ec、FUN_ram_02e6a256，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1b61c
// 地址：0x2d1b61c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d1b61c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_2 == 0) {
    if (param_1 != 0) {
      FUN_ram_02d1b5ec(param_1);
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + -4);
    uVar5 = *(uint *)(param_1 + -8);
    uVar2 = FUN_ram_02e6a256(uVar4,param_2 + 0x40);
    if (uVar2 != 0) {
      uVar4 = uVar4 & 0x1f;
      uVar3 = uVar2 + 0x20 & 0xffffffe0;
      if (uVar4 != (uVar2 & 0x1f)) {
        if (param_2 < uVar5) {
          uVar5 = param_2;
        }
        uVar3 = FUN_ram_02e6c066(uVar3,(0x20 - uVar4) + uVar2,uVar5);
      }
      *(uint *)(uVar3 - 8) = param_2;
      *(uint *)(uVar3 - 4) = uVar2;
      return uVar3;
    }
  }
  return 0;
}
