// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0x15af、0x15b0。
// 名称：FUN_00092eb0
// 地址：0x92eb0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00092eb0(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  if (param_2 == (byte *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = param_1 & 0xffff;
    param_1 = param_1 >> 0x10;
    for (; param_3 != 0; param_3 = param_3 - uVar3) {
      uVar3 = param_3;
      if (0x15af < param_3) {
        uVar3 = 0x15b0;
      }
      pbVar4 = param_2 + uVar3;
      pbVar1 = param_2;
      do {
        param_2 = pbVar1 + 1;
        uVar2 = uVar2 + *pbVar1;
        param_1 = param_1 + uVar2;
        pbVar1 = param_2;
      } while (param_2 != pbVar4);
      uVar2 = uVar2 % 0xfff1;
      param_1 = param_1 % 0xfff1;
    }
    uVar2 = uVar2 | param_1 << 0x10;
  }
  return uVar2;
}
