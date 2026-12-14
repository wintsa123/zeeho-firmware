// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ccdc，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f768
// 地址：0x9f768
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009f768(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iStack_18;
  int local_14;
  undefined4 uStack_10;

  iStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0008ccdc(0,&iStack_18);
  pcVar3 = (char *)(param_1 + -1);
  uVar2 = param_1 + ((uint)&iStack_18 >> 4) ^ local_14 * 0x10001;
  do {
    uVar4 = uVar2 & 0x10;
    bVar1 = (byte)uVar2;
    uVar2 = uVar2 >> 5;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = (bVar1 & 0xf) + 0x41 + (char)(uVar4 << 1);
  } while ((char *)(param_1 + 5) != pcVar3);
  return param_1;
}
