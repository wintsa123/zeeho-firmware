// 功能：实现 __gnu_satfractunsdiuha：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff、0xffff、0xffffffff，返回处理结果。
// 名称：__gnu_satfractunsdiuha
// 地址：0x420d8734
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunsdiuha(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 8;
  if ((((param_2 & 0xffffff) != 0 || param_1 >> 0x18 != 0) || 0xffff < uVar1) ||
      param_2 >> 0x18 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
