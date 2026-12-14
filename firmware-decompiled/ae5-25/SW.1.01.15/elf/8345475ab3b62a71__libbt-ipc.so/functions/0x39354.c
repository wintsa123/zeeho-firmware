// 功能：校验 AT 命令参数段格式：计数为 0 返回 1、为 1 返回 0，否则要求参数串以 '=' 开头并消费该字符后返回 1。
// 名称：cmdPatternValid
// 地址：0x39354
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdPatternValid(undefined4 *param_1,short *param_2)

{
  short sVar1;
  char *pcVar2;

  sVar1 = *param_2;
  if (sVar1 == 0) {
    return 1;
  }
  if (sVar1 == 1) {
    return 0;
  }
  pcVar2 = (char *)*param_1;
  if (*pcVar2 == '=') {
    *param_2 = sVar1 + -1;
    *param_1 = pcVar2 + 1;
    return 1;
  }
  return 0;
}
