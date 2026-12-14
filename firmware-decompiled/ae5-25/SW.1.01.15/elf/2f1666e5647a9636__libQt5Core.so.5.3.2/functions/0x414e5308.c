// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_414e5308
// 地址：0x414e5308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte * FUN_414e5308(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;

  pbVar1 = (byte *)(param_3 + (param_5 - 1) + param_1);
  do {
    if ((byte *)(param_2 + param_1) <= pbVar1) {
      return (byte *)0xffffffff;
    }
    uVar2 = (uint)*(byte *)(param_6 + (uint)*pbVar1);
    if (uVar2 == 0) {
      pbVar5 = (byte *)(param_4 + param_5);
      pbVar3 = pbVar1;
      while (pbVar3 != pbVar1 + -param_5) {
        pbVar5 = pbVar5 + -1;
        if (*pbVar3 != *pbVar5) break;
        pbVar3 = pbVar3 + -1;
      }
      iVar4 = (int)pbVar3 - (int)pbVar1;
      if (param_5 - 1 < (uint)((int)pbVar1 - (int)pbVar3)) {
        return pbVar1 + ((iVar4 + 1) - param_1);
      }
      if (param_5 == *(byte *)(param_6 + (uint)pbVar1[iVar4])) {
        uVar2 = iVar4 + param_5;
      }
      else {
        uVar2 = 1;
      }
    }
    if ((byte *)(param_2 + param_1) + -uVar2 < pbVar1) {
      return (byte *)0xffffffff;
    }
    pbVar1 = pbVar1 + uVar2;
  } while( true );
}
