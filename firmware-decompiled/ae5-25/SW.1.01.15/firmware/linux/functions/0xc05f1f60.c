// 功能：系统挂起时暂停调频：遍历 policy 链表，对在线且未暂停的 policy 调用驱动 suspend 回调并标记 suspended。
// 名称：cpufreq_suspend
// 地址：0xc05f1f60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpufreq_suspend(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (_DAT_c084af30 != 0) {
    if ((((*(int *)(_DAT_c084af30 + 0x28) != 0) || (*(int *)(_DAT_c084af30 + 0x24) != 0)) ||
        (*(int *)(_DAT_c084af30 + 0x4c) != 0)) &&
       (puVar3 = DAT_c082c258, (undefined4 **)DAT_c082c258 != &DAT_c082c258)) {
      do {
        piVar4 = puVar3 + -0x1e;
        if (*piVar4 << 0x1f < 0) {
          if ((*(int *)(_DAT_c084af30 + 0x28) != 0) || (*(int *)(_DAT_c084af30 + 0x24) != 0)) {
            down_write(puVar3 + 0xe);
            if ((DAT_c084afac == '\0') &&
               ((puVar3[-0xe] != 0 &&
                (pcVar2 = *(code **)(puVar3[-0xe] + 0x1c), pcVar2 != (code *)0x0)))) {
              (*pcVar2)(piVar4);
            }
            up_write(puVar3 + 0xe);
          }
          if ((*(code **)(_DAT_c084af30 + 0x4c) != (code *)0x0) &&
             (iVar1 = (**(code **)(_DAT_c084af30 + 0x4c))(piVar4), iVar1 != 0)) {
            printk(&DAT_c077c73c,"cpufreq_suspend",piVar4);
          }
        }
        puVar3 = (undefined4 *)*puVar3;
      } while ((undefined4 **)puVar3 != &DAT_c082c258);
    }
    DAT_c084afac = '\x01';
  }
  return;
}
