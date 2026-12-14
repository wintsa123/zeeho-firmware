// 功能：向失败事务的发起线程发送失败回复：沿事务链查找来源线程，标记待处理回复状态并唤醒其等待队列。
// 名称：binder_send_failed_reply
// 地址：0xc060fae4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060fba8) */
/* WARNING: Removing unreachable block (ram,0xc060fb8e) */

void binder_send_failed_reply(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  if ((int)(param_1[0xc] << 0x1f) < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc060fb8c);
    (*pcVar1)();
  }
  piVar4 = (int *)param_1[4];
  while (piVar4 == (int *)0x0) {
    puVar3 = (undefined4 *)param_1[5];
    printk(&DAT_c07818a8,*param_1);
    binder_pop_transaction(0,param_1);
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    param_1 = puVar3;
    piVar4 = (int *)puVar3[4];
  }
  iVar2 = piVar4[9];
  if (iVar2 != 0x7201) {
    if (piVar4[10] != 0x7201) {
      printk(&DAT_c0781954,*(undefined4 *)(*piVar4 + 0x18),piVar4[4]);
      return;
    }
    piVar4[9] = 0x7201;
    piVar4[10] = iVar2;
  }
  printk(&DAT_c078186c,*param_1,*(undefined4 *)(*piVar4 + 0x18),piVar4[4]);
  binder_pop_transaction(piVar4,param_1);
  piVar4[9] = param_2;
  __wake_up(piVar4 + 0xb,1,1,0);
  return;
}
