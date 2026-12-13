// 功能：功能未能确认；函数体调用了 FUN_000976f2。
// 名称：FUN_00097706
// 地址：0x97706
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097706(char *param_1,char *param_2)

{
  char *pcVar1;

  do {
    pcVar1 = param_2;
    param_2 = pcVar1 + -1;
    if (pcVar1 <= param_1) break;
  } while (((byte)(*param_2 - 9U) == 0x17) || ((byte)(*param_2 - 9U) < 5));
  *pcVar1 = '\0';
  FUN_000976f2();
  return;
}
