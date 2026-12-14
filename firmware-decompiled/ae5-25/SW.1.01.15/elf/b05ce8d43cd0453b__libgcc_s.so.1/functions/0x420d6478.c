// 功能：实现 __gnu_satfractuhasq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_satfractuhasq
// 地址：0x420d6478
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractuhasq(ushort param_1)

{
  int iVar1;

  if (param_1 >> 9 != 0) {
    return 0x7fffffff;
  }
  iVar1 = (uint)param_1 << 0x17;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}
