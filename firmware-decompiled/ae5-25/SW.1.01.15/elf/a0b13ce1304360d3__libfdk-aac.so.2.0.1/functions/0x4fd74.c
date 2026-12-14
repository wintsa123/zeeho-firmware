// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x578。
// 名称：FUN_0004fd74
// 地址：0x4fd74
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

char * FUN_0004fd74(int param_1,int param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;

  if (param_4 == 0) {
    bVar2 = *(byte *)(param_1 + 5);
    pcVar3 = (char *)(param_1 + 0x578);
  }
  else {
    bVar2 = *(byte *)(param_1 + 2);
    pcVar3 = (char *)(param_1 + 8);
  }
  if (bVar2 == 0) {
    return (char *)0x0;
  }
  pcVar6 = pcVar3 + (uint)bVar2 * 0x74;
  do {
    if (((*pcVar3 == param_2) && ((byte)pcVar3[2] == param_3)) && ((byte)pcVar3[0x12] != 0)) {
      uVar5 = 0;
      pcVar4 = pcVar3;
      do {
        pbVar1 = (byte *)(pcVar4 + 0x14);
        uVar5 = uVar5 + 1;
        pcVar4 = pcVar4 + 0xc;
        if (*pbVar1 - 1 < 2) {
          return pcVar3;
        }
      } while (uVar5 != (byte)pcVar3[0x12]);
    }
    pcVar3 = pcVar3 + 0x74;
  } while (pcVar3 != pcVar6);
  return (char *)0x0;
}
