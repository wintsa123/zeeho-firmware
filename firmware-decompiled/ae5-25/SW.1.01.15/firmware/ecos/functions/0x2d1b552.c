// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、malloc、FUN_ram_02e6a0cc，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1b552
// 地址：0x2d1b552
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d1b552(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("\n\n**** WARN: forbid malloc(0) ****\n\n");
    syscall(0x911);
    return 0;
  }
  uVar2 = param_1 + 0x1fU & 0xffffffe0;
  iVar1 = FUN_ram_02e6a0cc(uVar2 + 0x40);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = iVar1 + 0x20U & 0xffffffe0;
    *(int *)(uVar3 - 4) = iVar1;
    *(uint *)(uVar3 - 8) = uVar2;
    FUN_ram_02d1a22a(uVar3,uVar2);
    uVar3 = iVar1 + 0x20U & 0x3fffffe0 | 0x40000000;
  }
  return uVar3;
}
