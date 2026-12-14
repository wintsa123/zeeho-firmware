// 功能：实现 __fixunssfsi：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000、0x7f000000、0x7fffffff，返回处理结果。
// 名称：__fixunssfsi
// 地址：0x420d1114
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __fixunssfsi(uint param_1)

{
  int iVar1;
  uint uVar2;

  if (((param_1 & 0x80000000) != 0) || (param_1 << 1 < 0x7f000000)) {
    return 0;
  }
  iVar1 = -((param_1 & 0x7fffffff) >> 0x17);
  uVar2 = iVar1 + 0x9e;
  if (-1 < (int)uVar2) {
    return (param_1 << 8 | 0x80000000) >> (uVar2 & 0xff);
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  return 0xffffffff;
}
