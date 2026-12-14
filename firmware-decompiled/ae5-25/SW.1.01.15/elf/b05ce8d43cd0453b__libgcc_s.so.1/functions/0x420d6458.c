// 功能：实现 __gnu_satfractuhaqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：__gnu_satfractuhaqq
// 地址：0x420d6458
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractuhaqq(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffff) >> 1;
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  return uVar1;
}
