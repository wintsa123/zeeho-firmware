// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 UNK_004b0520、UNK_004b04e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0029b020
// 地址：0x29b020
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029b020(int param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 *puVar5;

  lVar1 = CONCAT44(param_4,param_3);
  if (param_3 == 0) {
    uVar2 = 0x11;
    pbVar4 = &UNK_004b0520;
  }
  else {
    uVar2 = 0x10;
    pbVar4 = &UNK_004b04e0;
  }
  if (param_2 < 0x32) {
    puVar5 = (undefined2 *)(param_1 + -2);
    while( true ) {
      iVar3 = FUN_003e7d00(uVar2 * 5000,param_2,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_4);
      lVar1 = (longlong)(iVar3 + 0x32) * 0x51eb851f;
      puVar5 = puVar5 + 1;
      *puVar5 = (short)((iVar3 + 0x32) / 100);
      if ((undefined2 *)(param_1 + 0x7e) == puVar5) break;
      pbVar4 = pbVar4 + 1;
      uVar2 = (uint)*pbVar4;
    }
    return;
  }
  puVar5 = (undefined2 *)(param_1 + -2);
  while( true ) {
    puVar5 = puVar5 + 1;
    *puVar5 = (short)((int)((100 - param_2) * uVar2 * 2 + 0x32) / 100);
    if ((undefined2 *)(param_1 + 0x7e) == puVar5) break;
    pbVar4 = pbVar4 + 1;
    uVar2 = (uint)*pbVar4;
  }
  return;
}
