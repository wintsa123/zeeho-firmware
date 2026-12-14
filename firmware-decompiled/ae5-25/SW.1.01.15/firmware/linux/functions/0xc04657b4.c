// 功能：报告坏页：按限速打印 page->flags/映射/引用计数等诊断，调用 __dump_page、print_modules、dump_stack 并 taint 内核。
// 名称：bad_page
// 地址：0xc04657b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bad_page(uint *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  uint auStack_1c [2];

  auStack_1c[0] = param_3;
  if (_DAT_c0842314 == 0x3c) {
    if (-30000 - _DAT_c0842318 < 0) {
      _DAT_c084231c = _DAT_c084231c + 1;
      goto LAB_c04657e4;
    }
    if (_DAT_c084231c != 0) {
      printk(&DAT_c07520ac);
      _DAT_c084231c = 0;
    }
    _DAT_c0842314 = 1;
LAB_c0465804:
    _DAT_c0842318 = -24000;
  }
  else {
    iVar2 = _DAT_c0842314 + 1;
    bVar1 = _DAT_c0842314 == 0;
    _DAT_c0842314 = iVar2;
    if (bVar1) goto LAB_c0465804;
  }
  printk(&DAT_c07520dc,*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x30c,
         (int)param_1 - _DAT_c08424f8 >> 5);
  __dump_page(param_1,param_2);
  auStack_1c[0] = *param_1 & auStack_1c[0];
  if (auStack_1c[0] != 0) {
    printk(&DAT_c075210c,auStack_1c[0],auStack_1c);
  }
  print_modules();
  dump_stack();
LAB_c04657e4:
  param_1[3] = 0xffffffff;
  add_taint(5,1);
  return;
}
