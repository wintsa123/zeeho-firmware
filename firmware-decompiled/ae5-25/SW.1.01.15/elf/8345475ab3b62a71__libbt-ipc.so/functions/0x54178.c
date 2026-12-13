// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：checksum_calc
// 地址：0x54178
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int checksum_calc(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;

  if (param_2 == 0) {
    return 0;
  }
  pcVar1 = (char *)(param_1 + -1);
  cVar2 = '\0';
  do {
    pcVar1 = pcVar1 + 1;
    cVar2 = cVar2 + *pcVar1;
  } while ((char *)(param_1 + (param_2 - 1U & 0xffff)) != pcVar1);
  return (int)-cVar2;
}
