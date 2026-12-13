// 功能：功能未能确认；可见对 printk、module_flags 的调用。
// 名称：print_modules
// 地址：0xc046131c
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_modules(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_18 [8];

  printk(&DAT_c0751370);
  for (piVar3 = (int *)DAT_c0816d90; piVar2 = piVar3 + -1, piVar2 != &DAT_c0816d8c;
      piVar3 = (int *)*piVar3) {
    if (*piVar2 != 3) {
      uVar1 = module_flags(piVar2,auStack_18);
      printk(&DAT_c0751388,piVar3 + 2,uVar1);
    }
  }
  if (DAT_c0840e50 != '\0') {
    printk(&DAT_c0751390,&DAT_c0840e50);
  }
  printk(&DAT_c07495f4);
  return;
}
