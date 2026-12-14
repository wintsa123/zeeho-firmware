// 功能：校验块设备可寻址性：若超级块块大小指数 param_1 不在 9..12 返回 -EINVAL(0xffffffea)；否则根据页偏移位数(0xc-param_1)与页内偏移因子计算最大可表示块号，溢出时返回 -EFBIG(0xffffffe5)。
// 名称：generic_check_addressable
// 地址：0xc04a9a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_check_addressable(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = param_4 + -1 + (uint)(param_3 != 0);
  if (param_3 == 0 && param_4 == 0) {
    return 0;
  }
  uVar2 = param_1 - 9;
  if (3 < uVar2) {
    return 0xffffffea;
  }
  uVar3 = 0xffffffff >> (uVar2 & 0xff);
  bVar5 = uVar4 <= uVar3;
  if (uVar3 == uVar4) {
    bVar5 = param_3 - 1U <=
            (0xffffffffU >> (uVar2 & 0xff) | -1 << (0x20 - uVar2 & 0xff) |
            0xffffffffU >> (param_1 - 0x29U & 0xff));
  }
  if (uVar4 >> (0xcU - param_1 & 0xff) == 0 && bVar5) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffe5;
  }
  return uVar1;
}
