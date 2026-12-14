// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031280
// 地址：0x31280
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_00031280(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;

  uVar4 = FUN_000310a8(param_1,param_1 + 0x100,param_3,param_4,param_4);
  pbVar2 = (byte *)((int)uVar4 + -1 + param_1);
  if ((*param_2 < 0x40) && (pbVar2 + *param_2 + 2 <= (byte *)((ulonglong)uVar4 >> 0x20))) {
    iVar1 = 0;
    do {
      pbVar3 = pbVar2;
      pbVar2 = param_2 + iVar1;
      iVar1 = iVar1 + 1;
      *pbVar3 = *pbVar2;
      pbVar2 = pbVar3 + 1;
    } while (iVar1 <= (int)(uint)*param_2);
    pbVar2 = pbVar3 + 2;
    pbVar3[1] = 0;
  }
  else {
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}
