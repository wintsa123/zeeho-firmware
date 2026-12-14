// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c45d8
// 地址：0xc45d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c45d8(char *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;

  pcVar1 = param_1;
  if (param_1 != (char *)0x0) {
    for (; (1 < (int)(param_1 + (param_2 - (int)pcVar1)) &&
           (uVar2 = (uint)(byte)pcVar1[1],
           (int)(uVar2 + 1) < (int)(param_1 + (param_2 - (int)pcVar1))));
        pcVar1 = pcVar1 + uVar2 + 2) {
      if ((*pcVar1 == -1) && ((uVar2 != 0 && ((byte)pcVar1[2] == param_3)))) {
        return pcVar1;
      }
    }
  }
  return (char *)0x0;
}
