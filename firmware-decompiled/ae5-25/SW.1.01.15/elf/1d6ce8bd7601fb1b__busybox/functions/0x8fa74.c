// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7ff、0x3f00。
// 名称：FUN_0008fa74
// 地址：0x8fa74
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008fa74(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  if (param_2 < 0x80) {
    *param_1 = (byte)param_2;
    uVar2 = 1;
  }
  else {
    uVar3 = param_2;
    for (uVar2 = 2; (0x7ff < uVar3 && (uVar2 != 6)); uVar2 = uVar2 + 1) {
      uVar3 = uVar3 >> 5;
    }
    pbVar4 = param_1 + uVar2;
    while (pbVar4 = pbVar4 + -1, bVar1 = (byte)param_2, pbVar4 != param_1) {
      param_2 = param_2 >> 6;
      *pbVar4 = bVar1 & 0x3f | 0x80;
    }
    *pbVar4 = bVar1 | (byte)(0x3f00 >> (uVar2 & 0xff));
  }
  return uVar2;
}
