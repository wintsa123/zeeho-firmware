// 功能：释放 binder_thread：从 proc 的 threads 树删除，清理其事务栈中的 in/out 事务和待处理回复，唤醒等待者并释放线程结构。
// 名称：binder_free_thread
// 地址：0xc060fcc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int binder_free_thread(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  rb_erase(param_2 + 4,param_1 + 8);
  puVar4 = *(undefined4 **)(param_2 + 0x18);
  if (puVar4 == (undefined4 *)0x0) {
    iVar2 = *(int *)(param_2 + 0x14);
    iVar5 = 0;
  }
  else {
    iVar2 = puVar4[7];
    puVar6 = puVar4;
    if (iVar2 != param_2) {
      puVar6 = (undefined4 *)0x0;
    }
    iVar5 = 0;
    while( true ) {
      iVar5 = iVar5 + 1;
      if (iVar2 == param_2) {
        pcVar3 = "in";
      }
      else {
        pcVar3 = "out";
      }
      printk(&DAT_c0781a58,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),*puVar4,
             pcVar3);
      if (param_2 == puVar4[7]) {
        puVar4[6] = 0;
        puVar4[7] = 0;
        if (puVar4[10] != 0) {
          *(undefined4 *)(puVar4[10] + 0x18) = 0;
          puVar4[10] = 0;
        }
        puVar4 = (undefined4 *)puVar4[8];
      }
      else {
        if (puVar4[4] != param_2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc060fda6);
          (*pcVar1)();
        }
        puVar4[4] = 0;
        puVar4 = (undefined4 *)puVar4[5];
      }
      if (puVar4 == (undefined4 *)0x0) break;
      iVar2 = puVar4[7];
    }
    iVar2 = *(int *)(param_2 + 0x14);
    puVar4 = puVar6;
  }
  if ((iVar2 << 0x19 < 0) &&
     ((param_2 + 0x2c == *(int *)(param_2 + 0x2c) ||
      (__wake_up(param_2 + 0x2c,3,1,0x4010), *(int *)(param_2 + 0x14) << 0x19 < 0)))) {
    synchronize_sched();
  }
  if (puVar4 != (undefined4 *)0x0) {
    binder_send_failed_reply(puVar4,0x7205);
  }
  binder_release_work(param_2 + 0x1c);
  kfree(param_2);
  _DAT_c084bd40 = _DAT_c084bd40 + 1;
  return iVar5;
}
