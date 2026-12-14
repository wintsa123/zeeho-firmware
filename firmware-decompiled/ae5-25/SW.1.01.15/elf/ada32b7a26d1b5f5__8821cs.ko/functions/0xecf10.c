// 功能：实现 halrf_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x200、0x400，返回处理结果。
// 名称：halrf_delta
// 地址：0xecf10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int halrf_delta(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (0x1ff < param_2 && 0x1ff < param_3) {
    if (param_3 < param_2) {
      iVar1 = param_2 - param_3;
    }
    else {
      iVar1 = param_3 - param_2;
    }
    return iVar1;
  }
  if (param_3 < 0x200 && 0x1ff < param_2) {
    return (param_3 + 0x400) - param_2;
  }
  if (param_2 < 0x200 && 0x1ff < param_3) {
    return (param_2 - param_3) + 0x400;
  }
  if (param_3 < param_2) {
    iVar1 = param_2 - param_3;
  }
  else {
    iVar1 = param_3 - param_2;
  }
  return iVar1;
}
