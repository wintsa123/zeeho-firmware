// 功能：顺序扫描字符串直到零终止字节，返回不含终止字节的长度，伪代码返回类型疑有偏差。
// 名称：FUN_080111f4
// 地址：0x80111f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char * FUN_080111f4(char *param_1)

{
  char cVar1;
  char *pcVar3;
  char *pcVar2;

  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}
