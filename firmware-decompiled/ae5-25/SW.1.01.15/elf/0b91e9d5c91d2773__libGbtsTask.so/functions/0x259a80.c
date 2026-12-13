// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：FUN_00259a80
// 地址：0x259a80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259a80(int param_1,undefined1 param_2,undefined2 param_3,undefined4 *param_4,
                 undefined2 param_5,undefined2 param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"send_dm_sync_connect_complete");
  }
  __s = (void *)CsrPmemAlloc(0x20);
  puVar3 = memset(__s,0,0x20);
  puVar3[1] = param_5;
  if (param_1 == 0) {
    uVar5 = 0x2c2;
  }
  else {
    uVar5 = 0x2c6;
  }
  puVar3[2] = param_6;
  *(undefined1 *)(puVar3 + 4) = param_2;
  puVar3[3] = param_3;
  *puVar3 = uVar5;
  uVar4 = param_4[1];
  *(undefined4 *)(puVar3 + 6) = *param_4;
  *(undefined4 *)(puVar3 + 8) = uVar4;
  if (param_7 != 0) {
    *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_7 + 0x10);
    *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)(param_7 + 0x11);
    *(undefined1 *)(puVar3 + 0xb) = *(undefined1 *)(param_7 + 0x12);
    uVar5 = *(undefined2 *)(param_7 + 0x16);
    puVar3[0xc] = *(undefined2 *)(param_7 + 0x14);
    puVar3[0xd] = uVar5;
    *(undefined1 *)(puVar3 + 0xe) = *(undefined1 *)(param_7 + 0x18);
  }
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      DM_SendMessage(puVar3);
      return;
    }
  }
  else {
    *param_8 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
