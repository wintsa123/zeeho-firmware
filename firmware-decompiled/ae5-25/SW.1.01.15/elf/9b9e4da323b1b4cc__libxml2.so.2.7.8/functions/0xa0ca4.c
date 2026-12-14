// 功能：实现 xmlIsBaseChar：检查条件或比较数据并返回判断结果；调用 xmlCharInRange，根据条件分支处理，返回处理结果。
// 名称：xmlIsBaseChar
// 地址：0xa0ca4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlIsBaseChar(uint param_1)

{
  undefined4 uVar1;

  if (0xff < param_1) {
    uVar1 = xmlCharInRange(param_1,xmlIsBaseCharGroup);
    return uVar1;
  }
  if ((((param_1 & 0xffffffdf) - 0x41 < 0x1a) || (param_1 - 0xc0 < 0x17)) || (param_1 - 0xd8 < 0x1f)
     ) {
    uVar1 = 1;
  }
  else if (param_1 < 0xf8) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
