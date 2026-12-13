// 功能：功能未能确认；可见对 down_write、blocking_notifier_call_chain 的调用。
// 名称：crypto_unregister_template
// 地址：0xc0506178
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_unregister_template(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  down_write(&DAT_c081ad88);
  if (param_1 != (int *)*param_1) {
    iVar3 = *param_1;
    piVar4 = (int *)param_1[1];
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    piVar4 = (int *)param_1[2];
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    while( true ) {
      if ((piVar4 == (int *)0x0) || (piVar4 + -0x41 == (int *)0x0)) {
        blocking_notifier_call_chain(&DAT_c081ad94,4,param_1);
        up_write(&DAT_c081ad88);
        piVar4 = (int *)param_1[2];
        while ((piVar4 != (int *)0x0 && (piVar4 != (int *)0x104))) {
          piVar1 = piVar4 + -0x38;
          piVar4 = (int *)*piVar4;
          if (*piVar1 != 1) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(2,0xc0506202);
            (*pcVar2)();
          }
          crypto_free_instance();
        }
        crypto_remove_final(&puStack_18);
        return;
      }
      iVar3 = crypto_remove_alg(piVar4 + -0x41,&puStack_18);
      if (iVar3 != 0) break;
      piVar4 = (int *)*piVar4;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(2,0xc05061c2);
  (*pcVar2)();
}
