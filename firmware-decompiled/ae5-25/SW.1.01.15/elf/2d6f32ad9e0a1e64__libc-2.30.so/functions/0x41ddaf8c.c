// 功能：实现 dysize：处理相关业务逻辑；根据条件分支处理，使用常量 0x16d、0x3d70a3d7、0x51eb850，返回处理结果。
// 名称：dysize
// 地址：0x41ddaf8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int dysize(int __year)

{
  uint uVar1;
  int iVar2;

  if ((__year & 3U) != 0) {
    return 0x16d;
  }
  uVar1 = __year * -0x3d70a3d7 + 0x51eb850;
  if (0x28f5c28 < (uVar1 >> 2 | __year * 0x40000000)) {
    return 0x16e;
  }
  iVar2 = 0x16d;
  if ((uVar1 >> 4 | __year * -0x70000000) < 0xa3d70b) {
    iVar2 = 0x16e;
  }
  return iVar2;
}
