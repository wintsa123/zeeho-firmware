// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008e1d4
// 地址：0x8e1d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008e1d4(undefined1 *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  param_1[1] = 0x70;
  param_1[2] = 0x72;
  param_1[3] = 0x6f;
  param_1[4] = 99;
  param_1[6] = 0x73;
  param_1[7] = 0x65;
  param_1[8] = 0x6c;
  param_1[0xc] = 100;
  param_1[0xe] = 0;
  *param_1 = 0x2f;
  param_1[5] = 0x2f;
  param_1[10] = 0x2f;
  param_1[0xd] = 0x2f;
  param_1[9] = 0x66;
  param_1[0xb] = 0x66;
  if (param_2 == 0) {
    param_1[0xf] = 0;
    param_1[0xe] = 0x30;
    return;
  }
  iVar2 = 0xe;
  uVar3 = param_2;
  do {
    iVar2 = iVar2 + 1;
    bVar1 = 9 < uVar3;
    uVar3 = uVar3 / 10;
  } while (bVar1);
  pcVar4 = param_1 + iVar2;
  param_1[iVar2] = 0;
  do {
    pcVar4 = pcVar4 + -1;
    *pcVar4 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    bVar1 = 9 < param_2;
    param_2 = param_2 / 10;
  } while (bVar1);
  return;
}
