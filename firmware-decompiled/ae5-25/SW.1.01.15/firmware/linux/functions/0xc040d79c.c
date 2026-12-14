// 功能：输出未处理的 VFP 指令、控制状态及浮点寄存器诊断。
// 名称：vfp_panic.constprop.0
// 地址：0xc040d79c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_panic_constprop_0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_fpscr;
  undefined4 in_fpexc;

  printk(&DAT_c0747f58,"unhandled bounce");
  printk(&DAT_c0747f6c,in_fpexc,in_fpscr,param_1);
  iVar3 = 0;
  do {
    uVar1 = vfp_get_float(iVar3);
    uVar2 = vfp_get_float(iVar3 + 1);
    iVar4 = iVar3 + 2;
    printk(&DAT_c0747f98,iVar3,uVar1,iVar3 + 1,uVar2);
    iVar3 = iVar4;
  } while (iVar4 != 0x20);
  return;
}
