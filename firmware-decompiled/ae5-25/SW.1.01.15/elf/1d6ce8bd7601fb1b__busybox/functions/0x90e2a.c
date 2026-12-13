// 功能：功能未能确认。
// 名称：FUN_00090e2a
// 地址：0x90e2a
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00090e2a(char *param_1)

{
  if ((*param_1 == '-') || (*param_1 == '+')) {
    param_1 = param_1 + 1;
  }
  return param_1;
}
