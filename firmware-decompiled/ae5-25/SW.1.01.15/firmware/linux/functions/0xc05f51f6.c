// 功能：等待加密请求完成：若完成标志尚未置位，则在等待队列上带 100 jiffies 超时循环等待，超时返回 -ETIMEDOUT，成功返回 0。
// 名称：crypto_ctx_wait
// 地址：0xc05f51f6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f5228) */

undefined4 crypto_ctx_wait(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [23];
  char cStack_1d;
  undefined4 uStack_1c;
  char cStack_15;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;

  uStack_14 = 0;
  if (*(char *)(param_1 + 0xc) == '\0') {
    iStack_c = 100;
    cStack_15 = *(char *)(param_1 + 0xc);
    if (cStack_15 == '\0') {
      iStack_10 = 100;
      init_wait_entry(auStack_34,0);
      while( true ) {
        uStack_1c = prepare_to_wait_event(param_1 + 0x10,auStack_34,2);
        cStack_1d = *(char *)(param_1 + 0xc);
        if ((cStack_1d != '\0') && (iStack_10 == 0)) {
          iStack_10 = 1;
        }
        if ((cStack_1d == '\0') && (iStack_10 != 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) break;
        iStack_10 = schedule_timeout(iStack_10);
      }
      finish_wait(param_1 + 0x10,auStack_34);
      iStack_c = iStack_10;
    }
    if (iStack_c == 0) {
      uVar2 = 0xffffff92;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
