// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098a22，使用字符串 "Host not found"，并访问全局量 LAB_00087542，根据条件分支处理。
// 名称：FUN_00087538
// 地址：0x87538
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00087538(int param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = "Host not found";
  while( true ) {
    param_1 = param_1 + -1;
    if (param_1 == 0) break;
    if (*pcVar1 == '\0') goto LAB_00087542;
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar1 != '\0');
    pcVar1 = pcVar2 + 2;
  }
  if (*pcVar1 == '\0') {
LAB_00087542:
    pcVar1 = pcVar1 + 1;
  }
  FUN_00098a22(pcVar1);
  return;
}
