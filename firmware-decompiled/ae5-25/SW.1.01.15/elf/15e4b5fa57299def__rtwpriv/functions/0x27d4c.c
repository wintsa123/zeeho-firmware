// 功能：功能未能确认；函数体调用了 FUN_0000a172、FUN_0002f6c0。
// 名称：FUN_00027d4c
// 地址：0x27d4c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00027d4c(int param_1,int param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (-1 < param_1) {
    FUN_0000a172(&DAT_0003e5a8);
    if (DAT_0003e5ac != 0xffffffff) {
      do {
        DAT_0003e5a4 = FUN_0002f6c0(0);
        uVar4 = DAT_0003ef1c - (DAT_0003e5a4 & DAT_0003ef20) & DAT_0003ef20;
        uVar1 = param_2 + -1 + DAT_0003e5a4 & -param_2;
        iVar2 = uVar4 + DAT_0003e5a4;
        iVar3 = uVar1 - iVar2;
        if ((uVar1 < DAT_0003e5a4) || (uVar1 + param_1 < DAT_0003e5a4)) break;
        DAT_0003e5ac = FUN_0002f6c0(uVar4 + param_1 + iVar3);
        if (DAT_0003e5ac == DAT_0003e5a4) {
          DAT_0003e5a4 = uVar1 + param_1;
          FUN_0000a2b6(&DAT_0003e5a8);
          if (iVar3 != 0) {
            FUN_0002793c(iVar2,iVar3);
          }
          if (*param_3 == '\0') {
            return uVar1;
          }
          FUN_00008f78(uVar1,0,param_1);
          return uVar1;
        }
      } while (DAT_0003e5ac != 0xffffffff);
    }
    FUN_0000a2b6(&DAT_0003e5a8);
  }
  return 0;
}
