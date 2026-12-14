// 功能：实现 __gnu_satfractunsqisq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_satfractunsqisq
// 地址：0x420d8274
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunsqisq(uint param_1)

{
  int iVar1;

  if (param_1 >> 1 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0x1f;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}
