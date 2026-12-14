// 功能：实现 calc_checksum：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：calc_checksum
// 地址：0x1091c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

byte calc_checksum(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_2 < 1) {
    return 0xff;
  }
  pcVar3 = (char *)(param_1 + -1);
  bVar1 = 0;
  pcVar2 = pcVar3 + param_2;
  do {
    pcVar3 = pcVar3 + 1;
    bVar1 = bVar1 + *pcVar3;
  } while (pcVar2 != pcVar3);
  return ~bVar1;
}
