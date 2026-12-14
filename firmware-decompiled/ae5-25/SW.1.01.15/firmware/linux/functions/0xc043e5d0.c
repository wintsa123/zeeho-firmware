// 功能：sysfs 开关 IRQ profiling：kstrtouint 解析输入，值发生变化且非 0 时用 __memzero 把 0x1800 字节的 profiling 统计数组清零。
// 名称：store_profiling_enable
// 地址：0xc043e5d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
store_profiling_enable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kstrtouint(param_3,0,&DAT_c083e560,param_4,param_4);
  if (iVar1 == 0) {
    if ((_DAT_c083e564 != _DAT_c083e560) && (_DAT_c083e564 = _DAT_c083e560, _DAT_c083e560 != 0)) {
      __memzero(0xc083e588,0x1800);
      return param_4;
    }
  }
  return param_4;
}
