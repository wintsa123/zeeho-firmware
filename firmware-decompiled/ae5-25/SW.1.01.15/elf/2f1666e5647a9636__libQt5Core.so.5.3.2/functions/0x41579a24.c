// 功能：内部函数：作为内部辅助例程执行数据处理；调用 select、__errno_location、FUN_4157841c、FUN_415799bc，操作全局量 DAT_4178d700，根据条件分支处理，包含循环遍历。
// 名称：FUN_41579a24
// 地址：0x41579a24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41579a24(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int extraout_r1;
  __fd_mask *p_Var3;
  int iVar4;
  uint uVar5;
  char local_99;
  uint auStack_98 [32];

  while( true ) {
    while( true ) {
      iVar4 = 0;
      p_Var3 = (__fd_mask *)auStack_98;
      do {
        iVar4 = iVar4 + 1;
        *p_Var3 = 0;
        p_Var3 = p_Var3 + 1;
      } while (iVar4 != 0x20);
      uVar1 = DAT_4178d700 & 0x1f;
      uVar5 = DAT_4178d700;
      if ((int)DAT_4178d700 < 0) {
        uVar5 = DAT_4178d700 + 0x1f;
      }
      if (-1 < (int)-DAT_4178d700) {
        uVar1 = -(-DAT_4178d700 & 0x1f);
      }
      auStack_98[(int)uVar5 >> 5] = 1 << (uVar1 & 0xff) | auStack_98[(int)uVar5 >> 5];
      iVar4 = select(DAT_4178d700 + 1,(fd_set *)auStack_98,(fd_set *)0x0,(fd_set *)0x0,
                     (timeval *)0x0);
      if (-1 < iVar4) break;
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return;
      }
    }
    FUN_4157841c(DAT_4178d700,&local_99,1,0);
    if (extraout_r1 < 0) break;
    if (local_99 == '@') {
      return;
    }
    FUN_415799bc(param_1);
  }
  return;
}
