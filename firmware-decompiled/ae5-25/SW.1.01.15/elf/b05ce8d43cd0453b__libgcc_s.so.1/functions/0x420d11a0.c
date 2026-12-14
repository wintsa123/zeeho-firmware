// 功能：实现 __aeabi_ulcmp：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__aeabi_ulcmp
// 地址：0x420d11a0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_ulcmp(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;

  if (param_2 < param_4) {
    param_1 = 0xffffffff;
  }
  if (param_2 >= param_4 && param_2 != param_4) {
    param_1 = 1;
  }
  if (param_2 != param_4) {
    return param_1;
  }
  bVar2 = param_1 < param_3;
  bVar1 = param_1 == param_3;
  if (bVar2) {
    param_1 = 0xffffffff;
  }
  if (!bVar2 && !bVar1) {
    param_1 = 1;
  }
  if (bVar1) {
    param_1 = 0;
  }
  return param_1;
}
