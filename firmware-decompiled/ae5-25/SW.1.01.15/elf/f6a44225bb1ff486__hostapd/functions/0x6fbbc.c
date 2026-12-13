// 功能：功能未能确认。
// 名称：FUN_0006fbbc
// 地址：0x6fbbc
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0006fbbc(int param_1,int param_2)

{
  int *piVar1;

  if ((param_1 == 0) && (param_2 == 0xfe)) {
    return "expanded";
  }
  piVar1 = DAT_000d0314;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return "unknown";
    }
    if ((*piVar1 == param_1) && (piVar1[1] == param_2)) break;
    piVar1 = (int *)piVar1[0xf];
  }
  return (char *)piVar1[2];
}
