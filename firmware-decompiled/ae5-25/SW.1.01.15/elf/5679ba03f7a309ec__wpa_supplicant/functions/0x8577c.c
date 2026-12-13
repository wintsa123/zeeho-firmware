// 功能：功能未能确认。
// 名称：FUN_0008577c
// 地址：0x8577c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0008577c(int param_1,int param_2)

{
  int *piVar1;

  if ((param_1 == 0) && (param_2 == 0xfe)) {
    return "expanded";
  }
  piVar1 = DAT_00172524;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (char *)0x0;
    }
    if ((*piVar1 == param_1) && (piVar1[1] == param_2)) break;
    piVar1 = (int *)piVar1[0x10];
  }
  return (char *)piVar1[2];
}
