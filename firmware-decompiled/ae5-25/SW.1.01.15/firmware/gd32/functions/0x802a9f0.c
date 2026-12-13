// 功能：对非空字节序列计算累加校验，空地址或零长度时返回零。
// 名称：FUN_0802a9f0
// 地址：0x802a9f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802a9f0(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;

  if (param_1 == 0) {
    bVar1 = 0;
  }
  else if (param_2 == 0) {
    bVar1 = 0;
  }
  else {
    pcVar2 = (char *)(param_1 + -1);
    bVar1 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      bVar1 = bVar1 + *pcVar2;
    } while (pcVar2 != (char *)(param_1 + (param_2 - 1U & 0xffff)));
  }
  return ~bVar1;
}
