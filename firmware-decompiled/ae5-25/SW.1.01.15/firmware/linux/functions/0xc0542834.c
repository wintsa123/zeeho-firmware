// 功能：功能未能确认；可见对 strcmp、try_module_get 的调用。
// 名称：textsearch_prepare
// 地址：0xc0542834
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 *
textsearch_prepare(char *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)&DAT_ffffffea;
  if (param_3 != 0) {
    puVar3 = DAT_c081d110;
    if ((undefined4 **)DAT_c081d110 != &DAT_c081d110) {
      do {
        puVar2 = puVar3 + -7;
        iVar1 = strcmp(param_1,(char *)*puVar2);
        if (iVar1 == 0) {
          iVar1 = try_module_get(puVar3[-1]);
          if ((iVar1 != 0) && (puVar2 != (undefined4 *)0x0)) goto LAB_c054288c;
          break;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while ((undefined4 **)puVar3 != &DAT_c081d110);
    }
    if (param_5 << 0x1f < 0) {
      __request_module(1,"ts_%s",param_1);
      puVar3 = DAT_c081d110;
      if ((undefined4 **)DAT_c081d110 == &DAT_c081d110) {
        return (undefined4 *)0xfffffffe;
      }
      while( true ) {
        puVar2 = puVar3 + -7;
        iVar1 = strcmp(param_1,(char *)*puVar2);
        if (iVar1 == 0) break;
        puVar3 = (undefined4 *)*puVar3;
        if ((undefined4 **)puVar3 == &DAT_c081d110) {
          return (undefined4 *)0xfffffffe;
        }
      }
      iVar1 = try_module_get(puVar3[-1]);
      if (iVar1 == 0) {
        return (undefined4 *)0xfffffffe;
      }
      if (puVar2 != (undefined4 *)0x0) {
LAB_c054288c:
        puVar3 = (undefined4 *)(*(code *)puVar2[1])(param_2,param_3,param_4,param_5);
        if (puVar3 < (undefined4 *)0xfffff001) {
          *puVar3 = puVar2;
          return puVar3;
        }
        module_put(puVar2[6]);
        return puVar3;
      }
    }
    puVar3 = (undefined4 *)0xfffffffe;
  }
  return puVar3;
}
