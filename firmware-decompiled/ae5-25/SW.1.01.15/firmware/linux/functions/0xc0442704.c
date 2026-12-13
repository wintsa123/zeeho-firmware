// 功能：初始化 irq_proc。
// 名称：init_irq_proc
// 地址：0xc0442704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_irq_proc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  _DAT_c083fdb4 = proc_mkdir(&DAT_c074fd48,0,param_3,param_4,param_4);
  if (_DAT_c083fdb4 != 0) {
    iVar1 = irq_to_desc(0);
    uVar2 = 0;
    do {
      if (((iVar1 != 0) && (_DAT_c083fdb4 != 0)) && (*(undefined **)(iVar1 + 0x20) != &DAT_c0815360)
         ) {
        register_irq_proc_part_0(uVar2,iVar1);
      }
      uVar2 = uVar2 + 1;
      iVar1 = irq_to_desc(uVar2);
    } while (uVar2 < 0x100);
  }
  return;
}
