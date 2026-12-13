// 功能：功能未能确认。
// 名称：FUN_00026c9c
// 地址：0x26c9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00026c9c(int *param_1,int param_2)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_1[1] == param_2) break;
    param_1 = (int *)*param_1;
  }
  return (int)(param_1 + 0x24);
}
