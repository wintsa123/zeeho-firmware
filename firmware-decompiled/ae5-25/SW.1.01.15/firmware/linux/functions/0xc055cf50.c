// 功能：将 Unicode 码点编码为 UTF-8 字节序列并经 put_queue 输出，跳过代理区与超范围码点。
// 名称：to_utf8
// 地址：0xc055cf50
// 组件：Linux
// 反编译器：Ghidra 12.2

void to_utf8(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if (0x7f < param_2) {
    if (param_2 < 0x800) {
      uVar1 = param_2 >> 6 | 0xc0;
    }
    else {
      if (param_2 < 0x10000) {
        uVar1 = param_2 >> 0xc | 0xe0;
        if (param_2 - 0xd800 < 0x800 || param_2 == 0xffff) {
          return;
        }
      }
      else {
        if (0x10ffff < param_2) {
          return;
        }
        put_queue(param_1,param_2 >> 0x12 | 0xf0);
        uVar1 = (param_2 & 0x3ffff) >> 0xc | 0x80;
      }
      put_queue(param_1,uVar1);
      uVar1 = (param_2 & 0xfff) >> 6 | 0x80;
    }
    put_queue(param_1,uVar1);
    param_2 = param_2 & 0x3f | 0x80;
  }
  put_queue(param_1,param_2);
  return;
}
