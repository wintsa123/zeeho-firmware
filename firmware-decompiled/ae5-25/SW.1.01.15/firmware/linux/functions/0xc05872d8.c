// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：devres_find
// 地址：0xc05872d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devres_find(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x10c);
  if (iVar2 == param_1 + 0x108) {
    iVar2 = 0;
  }
  else {
    do {
      if ((*(int *)(iVar2 + 8) == param_2) &&
         ((param_3 == (code *)0x0 || (iVar1 = (*param_3)(param_1,iVar2 + 0x10,param_4), iVar1 != 0))
         )) goto LAB_c058731a;
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != param_1 + 0x108);
    iVar2 = 0;
LAB_c058731a:
    if (iVar2 != 0) {
      iVar2 = iVar2 + 0x10;
    }
  }
  return iVar2;
}
