// 功能：功能未能确认；可见对 __kmalloc 的调用。
// 名称：fib_default_rule_add
// 地址：0xc063bfe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_default_rule_add(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)__kmalloc(*(undefined4 *)(param_1 + 0xc),0x24080c0,param_3,param_4,param_4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x54);
    piVar4 = *(int **)(param_1 + 0x4c);
    piVar1[0xf] = param_2;
    piVar1[0xd] = iVar3;
    piVar1[7] = param_3;
    piVar1[6] = param_4;
    piVar1[1] = (int)piVar4;
    *(int **)(param_1 + 0x4c) = piVar1;
    uVar2 = 0;
    *piVar1 = param_1 + 0x48;
    piVar1[0xe] = 1;
    *(undefined1 *)(piVar1 + 8) = 1;
    piVar1[0x10] = -1;
    piVar1[0x11] = -1;
    *piVar4 = (int)piVar1;
  }
  return uVar2;
}
