// 功能：计算参数长度：从给定字符串起顺序扫描至多为 param_2 个字符，遇到逗号或到达上限即返回已扫描长度。
// 名称：cmdGetParameterLen
// 地址：0x3938c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint cmdGetParameterLen(int param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  uVar2 = 0;
  pcVar1 = (char *)(param_1 + -1);
  uVar3 = 0;
  do {
    pcVar1 = pcVar1 + 1;
    uVar2 = uVar2 + 1;
    if (*pcVar1 == ',') {
      return uVar3;
    }
    uVar3 = uVar2 & 0xffff;
  } while (uVar3 < param_2);
  return param_2;
}
