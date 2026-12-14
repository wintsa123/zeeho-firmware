// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000cf364
// 地址：0xcf364
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cf364(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;

  pbVar2 = (byte *)(param_2 + 5);
  iVar4 = 0;
  do {
    if (iVar4 == param_3) {
      return 0;
    }
    pbVar5 = (byte *)(param_1 + -1);
    pbVar3 = pbVar2 + -6;
    while( true ) {
      pbVar1 = pbVar3 + 1;
      pbVar5 = pbVar5 + 1;
      if (((*pbVar1 ^ *pbVar5) & pbVar3[7]) != 0) break;
      pbVar3 = pbVar1;
      if (pbVar1 == pbVar2) {
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    pbVar2 = pbVar2 + 0xc;
  } while( true );
}
