// 功能：实现 setpayloadf32x：处理相关业务逻辑；操作全局量 LAB_41f2e2bc、LAB_41f2e2a2，根据条件分支处理，读写参数对象字段，使用常量 0x431、0x3ff、0x433。
// 名称：setpayloadf32x
// 地址：0x41f2e274
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 setpayloadf32x(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (0x431 < param_2 >> 0x14) {
LAB_41f2e2bc:
    *param_3 = 0;
    param_3[1] = 0;
    return 1;
  }
  uVar1 = param_2 >> 0x14;
  if (uVar1 < 0x3ff) {
    if (param_2 != 0 || param_1 != 0) goto LAB_41f2e2bc;
  }
  else {
    uVar3 = 0x433 - uVar1;
    if ((int)uVar3 < 0x20) {
      if ((param_1 & ~(-1 << (uVar3 & 0xff))) != 0) goto LAB_41f2e2bc;
      uVar2 = param_2 & 0xfffff | 0x100000;
      param_1 = param_1 >> (uVar3 & 0xff) | uVar2 << (uVar1 - 0x413 & 0xff);
      uVar3 = uVar2 >> (uVar3 & 0xff) | 0x7ff80000;
      goto LAB_41f2e2a2;
    }
    if ((param_1 != 0) || ((param_2 & ~(-1 << (0x413 - uVar1 & 0xff))) != 0)) goto LAB_41f2e2bc;
  }
  if (uVar1 == 0) {
    uVar3 = param_2 | 0x7ff80000;
  }
  else {
    uVar3 = 0x7ff80000;
    param_1 = (param_2 & 0xfffff | 0x100000) >> (0x413 - uVar1 & 0xff);
  }
LAB_41f2e2a2:
  *param_3 = param_1;
  param_3[1] = uVar3;
  return 0;
}
