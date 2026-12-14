// 功能：实现 __aeabi_lcmp：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__aeabi_lcmp
// 地址：0x420d1180
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_lcmp(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_2 < param_4) {
    param_1 = 0xffffffff;
  }
  if (param_4 < param_2) {
    param_1 = 1;
  }
  if (param_2 != param_4) {
    return param_1;
  }
  uVar1 = param_1 - param_3;
  bVar2 = uVar1 != 0;
  if (param_1 < param_3) {
    uVar1 = 0xffffffff;
  }
  if (param_1 >= param_3 && bVar2) {
    uVar1 = 1;
  }
  return uVar1;
}
