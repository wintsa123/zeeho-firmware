// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00031332
// 地址：0x31332
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_00031332(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar4 = param_1 + 1;
  pbVar5 = pbVar4 + *param_1;
  if (*param_1 < 0x40) {
    while (pbVar4 < pbVar5) {
      bVar2 = *pbVar4;
      uVar3 = (uint)bVar2;
      pbVar1 = param_2;
      if (param_3 != 0) {
        if ((uVar3 == 0x2e) || (uVar3 == param_3)) {
          *param_2 = (byte)param_3;
          pbVar1 = param_2 + 1;
        }
        else if (uVar3 < 0x21) {
          *param_2 = (byte)param_3;
          param_2[1] = 0x30;
          pbVar1 = param_2 + 3;
          param_2[2] = bVar2 / 10 + 0x30;
          bVar2 = bVar2 % 10 + 0x30;
        }
      }
      param_2 = pbVar1 + 1;
      *pbVar1 = bVar2;
      pbVar4 = pbVar4 + 1;
    }
    *param_2 = 0;
  }
  else {
    param_2 = (byte *)0x0;
  }
  return param_2;
}
