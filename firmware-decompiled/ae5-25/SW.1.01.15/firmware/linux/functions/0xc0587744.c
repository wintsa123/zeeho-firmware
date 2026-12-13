// 功能：功能未能确认；可见对 disableIRQinterrupts、devres_free_part_0 的调用。
// 名称：devres_get
// 地址：0xc0587744
// 组件：Linux
// 反编译器：Ghidra 12.2

int devres_get(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x10c);
  iVar4 = *(int *)(param_2 + -8);
  do {
    if (iVar3 == param_1 + 0x108) {
LAB_c0587774:
      iVar3 = param_2 + -0x10;
      if (iVar3 != *(int *)(param_2 + -0x10)) {
                    /* WARNING: Subroutine does not return */
        devres_free_part_0();
      }
      piVar2 = *(int **)(param_1 + 0x10c);
      *(int *)(param_1 + 0x10c) = iVar3;
      *(int *)(param_2 + -0x10) = param_1 + 0x108;
      *(int **)(param_2 + -0xc) = piVar2;
      param_2 = 0;
      *piVar2 = iVar3;
LAB_c05877a6:
      devres_free(param_2);
      return iVar3 + 0x10;
    }
    if ((iVar4 == *(int *)(iVar3 + 8)) &&
       ((param_3 == (code *)0x0 || (iVar1 = (*param_3)(param_1,iVar3 + 0x10,param_4), iVar1 != 0))))
    {
      if (iVar3 != 0) goto LAB_c05877a6;
      goto LAB_c0587774;
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}
