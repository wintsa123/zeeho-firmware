// 功能：实现 avpriv_toupper4：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0xffffff、0x100，返回处理结果。
// 名称：avpriv_toupper4
// 地址：0x343968
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_toupper4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1 & 0xff;
  uVar1 = (param_1 & 0xffff) >> 8;
  if (uVar3 - 0x61 < 0x1a) {
    uVar3 = uVar3 ^ 0x20;
  }
  if (uVar1 - 0x61 < 0x1a) {
    uVar1 = uVar1 ^ 0x20;
  }
  uVar2 = (param_1 & 0xffffff) >> 0x10;
  param_1 = param_1 >> 0x18;
  if (uVar2 - 0x61 < 0x1a) {
    uVar2 = uVar2 ^ 0x20;
  }
  if (param_1 - 0x61 < 0x1a) {
    param_1 = param_1 ^ 0x20;
  }
  return uVar3 + uVar1 * 0x100 + uVar2 * 0x10000 + param_1 * 0x1000000;
}
