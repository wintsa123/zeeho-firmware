// 功能：实现 utf8catcodepoint：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffff80、0xfffff800、0xffff0000，返回处理结果。
// 名称：utf8catcodepoint
// 地址：0x142d20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * utf8catcodepoint(byte *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;

  bVar1 = (byte)param_2;
  if ((param_2 & 0xffffff80) == 0) {
    pbVar2 = (byte *)0x0;
    if (param_3 != 0) {
      pbVar2 = param_1 + 1;
      *param_1 = bVar1;
    }
  }
  else {
    if ((param_2 & 0xfffff800) == 0) {
      if (1 < param_3) {
        param_1[1] = bVar1 & 0x3f | 0x80;
        *param_1 = (byte)((int)param_2 >> 6) | 0xc0;
        return param_1 + 2;
      }
    }
    else if ((param_2 & 0xffff0000) == 0) {
      if (2 < param_3) {
        *param_1 = (byte)((int)param_2 >> 0xc) | 0xe0;
        param_1[1] = (byte)((param_2 & 0xfff) >> 6) | 0x80;
        param_1[2] = bVar1 & 0x3f | 0x80;
        return param_1 + 3;
      }
    }
    else if (3 < param_3) {
      *param_1 = (byte)((param_2 & 0x1fffff) >> 0x12) | 0xf0;
      param_1[1] = (byte)((param_2 & 0x3ffff) >> 0xc) | 0x80;
      param_1[2] = (byte)((param_2 & 0xfff) >> 6) | 0x80;
      param_1[3] = bVar1 & 0x3f | 0x80;
      return param_1 + 4;
    }
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}
