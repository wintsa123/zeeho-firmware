// 功能：功能未能确认；可见对 DataSynchronizationBarrier、coprocessor_moveto 的调用。
// 名称：__flush_anon_page
// 地址：0xc0412ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __flush_anon_page(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr14;

  if ((DAT_c0800818 & 2) == 0) {
    uVar1 = (param_3 & 0x3000) - 0xc000;
    (*DAT_c078d024)((*_DAT_c0836228 & 0xfffff000) + 0x7f000000 + ((uVar1 & 0x1fffff) >> 0xc) * 4,
                    _DAT_c0836218 | (param_2 - _DAT_c08424f8 >> 5) * 0x1000 | 0x200,0);
    DataSynchronizationBarrier(6);
    coprocessor_moveto(0xf,0,1,uVar1,in_cr8,in_cr7);
    DataSynchronizationBarrier(7);
    InstructionSynchronizationBarrier(0xf);
    coprocessor_moveto2(0xf,0,(param_3 & 0x3000) - 0xb001,uVar1,in_cr14);
    coprocessor_moveto(0xf,0,4,0,in_cr7,in_cr10);
    coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
    DataSynchronizationBarrier(10);
    v7_flush_kern_dcache_area((param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
    return;
  }
  return;
}
