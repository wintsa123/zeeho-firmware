// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e69da0、FUN_ram_02e6a42c、FUN_ram_02e69e6a、FUN_ram_02e6a84a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e71a24
// 地址：0x2e71a24
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e71a24(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  int local_50 [8];

  FUN_ram_02d10b6c(local_50,0,0x20);
  bVar1 = false;
  do {
    iVar4 = 0;
    bVar2 = false;
    while( true ) {
      if (local_50[iVar4] == 0) {
        iVar3 = FUN_ram_02e69da0(unaff_gp + 0x5dd4);
        if (iVar3 == 0) {
          return 4;
        }
        iVar5 = *(int *)(unaff_gp + 0x5de8 + iVar4 * 4);
        if ((iVar5 == 0) || (iVar5 == param_1)) {
          local_50[iVar4] = 1;
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          if ((*(uint *)(iVar5 + 0x28) >> 7 & 1) == 0) {
            if (((bVar1) && (iVar3 = FUN_ram_02e6a42c(iVar5), iVar3 != 0)) ||
               (iVar3 = FUN_ram_02e69e6a(iVar5 + 0x30), iVar3 != 0)) {
              iVar3 = FUN_ram_02e6a84a(iVar5);
              FUN_ram_02e69eae(iVar5 + 0x30);
              local_50[iVar4] = 1;
            }
            else {
              bVar1 = true;
              bVar2 = true;
              iVar3 = 0;
            }
          }
        }
        FUN_ram_02e69eae(unaff_gp + 0x5dd4);
      }
      else {
        iVar3 = 0;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 8) break;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
  } while ((bVar2) && (iVar3 == 0));
  return iVar3;
}
