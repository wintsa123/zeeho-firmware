// 功能：功能未能确认。
// 名称：__putshort
// 地址：0x12618
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __putshort(u_int param_1,u_char *param_2)

{
  param_2[1] = (u_char)param_1;
  *param_2 = (u_char)(param_1 >> 8);
  return;
}
