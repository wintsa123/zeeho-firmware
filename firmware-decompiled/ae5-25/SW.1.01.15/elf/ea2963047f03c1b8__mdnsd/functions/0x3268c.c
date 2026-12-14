// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000326b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003268c
// 地址：0x3268c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_0003268c(byte *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  if ((param_2 < param_1) || (param_3 <= param_2)) {
    return (byte *)0x0;
  }
  uVar2 = 0;
  do {
    while( true ) {
      pbVar1 = param_2 + 1;
      uVar4 = (uint)*param_2;
      if (uVar4 == 0) {
        return pbVar1;
      }
      pbVar3 = (byte *)(uVar4 & 0xc0);
      if (pbVar3 == (byte *)0x80) {
        return (byte *)0x0;
      }
      if (pbVar3 < (byte *)0x81) break;
      if (pbVar3 == (byte *)0xc0) {
        return param_2 + 2;
      }
LAB_000326b0:
      param_2 = pbVar1;
    }
    if ((*param_2 & 0xc0) != 0) {
      if (pbVar3 == (byte *)0x40) {
        return (byte *)0x0;
      }
      goto LAB_000326b0;
    }
    param_2 = pbVar1 + uVar4;
    if (param_3 <= param_2) {
      return (byte *)0x0;
    }
    if (0xff < uVar2 + 1 + uVar4) {
      return pbVar3;
    }
    uVar2 = uVar2 + uVar4 + 1 & 0xffff;
  } while( true );
}
