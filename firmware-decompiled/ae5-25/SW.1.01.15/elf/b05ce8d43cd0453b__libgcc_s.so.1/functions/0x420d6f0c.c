// 功能：实现 __gnu_satfractsiuqq：处理相关业务逻辑；根据条件分支处理，使用常量 0x100、0xffffffff，返回处理结果。
// 名称：__gnu_satfractsiuqq
// 地址：0x420d6f0c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsiuqq(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if ((param_1 >> 0x18 == 0) && (param_1 * 0x100 < 0x100)) {
    return param_1 * 0x100;
  }
  return 0xffffffff;
}
