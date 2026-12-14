// 功能：实现 __gnu_satfractunsqiuha：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：__gnu_satfractunsqiuha
// 地址：0x420d8324
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunsqiuha(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x18 == 0) {
    iVar1 = (param_1 & 0xffff) << 8;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
