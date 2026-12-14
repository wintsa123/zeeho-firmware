// 功能：实现 utf8rcodepoint：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8rcodepoint
// 地址：0x143814
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8rcodepoint(byte *param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if ((uVar1 & 0xf8) == 0xf0) {
    *param_2 = (uVar1 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc | param_1[3] & 0x3f |
               (param_1[2] & 0x3f) << 6;
  }
  else if ((uVar1 & 0xf0) == 0xe0) {
    *param_2 = (uVar1 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
  }
  else {
    if ((uVar1 & 0xe0) == 0xc0) {
      uVar1 = (uVar1 & 0x1f) << 6 | param_1[1] & 0x3f;
    }
    *param_2 = uVar1;
  }
  do {
    param_1 = param_1 + -1;
    if (-1 < (int)((uint)*param_1 << 0x18)) {
      return;
    }
  } while ((*param_1 & 0xc0) == 0x80);
  return;
}
