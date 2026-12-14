// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000312c0
// 地址：0x312c0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_000312c0(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  iVar2 = FUN_000310a8(param_1,param_1 + 0x100,param_3,param_4,param_4);
  pbVar3 = (byte *)(iVar2 + -1 + param_1);
  while( true ) {
    if (*param_2 == 0) {
      return pbVar3;
    }
    if ((byte *)(param_1 + 0xff) < pbVar3 + *param_2 + 1) break;
    iVar2 = 0;
    pbVar4 = pbVar3;
    do {
      pbVar1 = param_2 + iVar2;
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar4 + 1;
      *pbVar4 = *pbVar1;
      pbVar4 = pbVar3;
    } while (iVar2 <= (int)(uint)*param_2);
    param_2 = param_2 + iVar2;
    *pbVar3 = 0;
  }
  return (byte *)0x0;
}
