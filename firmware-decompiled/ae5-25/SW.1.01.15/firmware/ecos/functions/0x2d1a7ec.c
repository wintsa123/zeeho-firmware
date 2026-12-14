// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e6a0cc，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1a7ec
// 地址：0x2d1a7ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a7ec(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar4 = param_2 + 3U & 0xfffffffc;
    iVar5 = param_3 + param_4;
    iVar6 = uVar4 + 0xc;
    iVar1 = FUN_ram_02e6a0cc(iVar6 * iVar5 + 0x6c);
    if (iVar1 != 0) {
      FUN_ram_02d1c75e(unaff_gp + -0x1ac34,iVar1);
      iVar3 = iVar1 + 0x78;
      for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
        *(int *)(iVar3 + -0xc) = iVar3;
        if (iVar2 == iVar5 + -1) {
          *(undefined4 *)(iVar3 + -4) = 0;
        }
        else {
          *(uint *)(iVar3 + -4) = iVar3 + uVar4;
        }
        iVar3 = iVar3 + iVar6;
      }
      if (param_1 != 0) {
        FUN_ram_02d10b6c(iVar1 + 4,0,0x21);
        FUN_ram_02e6c14e(iVar1 + 4,param_1,0x20);
      }
      *(int *)(iVar1 + 0x44) = iVar1 + 0x6c;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      *(int *)(iVar1 + 0x58) = param_2;
      *(int *)(iVar1 + 100) = param_3;
      *(int *)(iVar1 + 0x68) = param_4;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      FUN_ram_02e68b8e(iVar1 + 0x30);
      FUN_ram_02e68b2e(iVar1 + 0x28,0);
      *param_5 = iVar1;
      return 0;
    }
  }
  return 1;
}
