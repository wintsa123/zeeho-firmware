// 功能：功能未能确认；检查条件 param_1 < 99000。
// 名称：FUN_0000ec24
// 地址：0xec24
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000ec24(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_1 < 99000) {
    if ((param_2 == 0) && (49999 < param_1)) {
      FUN_0000d458(param_3,0x20,"all_a%u",param_1 - 50000);
      return;
    }
    if (param_1 < 10000) {
      iVar1 = 0;
      while ((&DAT_00039274)[iVar1 * 2] != param_1) {
        iVar1 = iVar1 + 1;
        if (iVar1 == 0x33) {
          return;
        }
      }
      iVar1 = (&DAT_00039270)[iVar1 * 2];
      pcVar2 = "u%u_%s";
    }
    else {
      iVar1 = param_1 - 10000;
      pcVar2 = "u%u_a%u";
    }
  }
  else {
    iVar1 = param_1 - 99000;
    pcVar2 = "u%u_i%u";
  }
  FUN_0000d458(param_3,0x20,pcVar2,param_2,iVar1,param_2,param_3);
  return;
}
