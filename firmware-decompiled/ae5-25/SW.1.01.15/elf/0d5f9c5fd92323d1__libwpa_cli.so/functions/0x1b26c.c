// 功能：功能未能确认；可见对 os_get_reltime 的调用。
// 名称：eloop_cancel_timeout_one
// 地址：0x1b26c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 eloop_cancel_timeout_one(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iStack_28;
  int iStack_24;
  int iStack_20;

  iStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  os_get_reltime(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00034400);
  puVar1 = (undefined4 *)*DAT_000343b0;
  puVar4 = DAT_000343b0;
  do {
    puVar3 = puVar1;
    if ((undefined4 **)puVar4 == &DAT_000343b0) {
      uVar5 = 0;
LAB_0001b2ce:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00034400);
      return uVar5;
    }
    if (((puVar4[6] == param_1) && (puVar4[4] == param_2)) && (puVar4[5] == param_3)) {
      iVar2 = FUN_0001adec(&iStack_28,puVar4 + 2);
      if (iVar2 != 0) {
        FUN_0001ae0c(puVar4 + 2,&iStack_28,param_4);
      }
      uVar5 = 1;
      FUN_0001ae86(puVar4);
      goto LAB_0001b2ce;
    }
    puVar1 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}
