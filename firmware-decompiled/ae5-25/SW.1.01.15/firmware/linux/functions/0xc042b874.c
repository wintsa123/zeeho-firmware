// 功能：工作入队核心实现：校验目标 CPU 与池状态，按 CPU 或 unbound 选择 pwq，插入队列并唤醒 worker，处理 CPU 离线回退与错误告警。
// 名称：__queue_work
// 地址：0xc042b874
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042b93a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __queue_work(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint auStack_38 [3];
  uint uStack_2c;

  uStack_2c = param_1;
  if (DAT_c08346ef == '\0') {
    DAT_c08346ef = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x562);
  }
  uVar3 = *(uint *)(param_2 + 0x80);
  if ((int)(uVar3 << 0xf) < 0) {
    if (((((*(uint *)(((uint)auStack_38 & 0xffffe000) + 4) & 0x1f0100) != 0) ||
         (-1 < *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0xc) << 0x1a)) ||
        (iVar1 = kthread_data(), iVar1 == 0)) || (param_2 != *(int *)(*(int *)(iVar1 + 0x10) + 4)))
    {
      if (DAT_c08346f0 == '\0') {
        DAT_c08346f0 = 1;
        warn_slowpath_null("kernel/workqueue.c",0x568);
        return;
      }
      return;
    }
    uVar3 = *(uint *)(param_2 + 0x80);
  }
  do {
    if ((uVar3 & 2) == 0) {
      piVar4 = *(int **)(param_2 + 0x84);
      if (uStack_2c == 1) {
        param_1 = 0;
      }
    }
    else {
      if (uStack_2c == 1) {
        if (DAT_c08383a8 == '\0') {
          if (-1 < _DAT_c08383a4 << 0x1f) goto LAB_c042b98c;
        }
        else {
          if (DAT_c08383a9 == '\0') {
            printk(&DAT_c074de78);
            DAT_c08383a9 = (char)uStack_2c;
          }
LAB_c042b98c:
          if (_DAT_c08383a4 << 0x1f < 0) {
            param_1 = DAT_c0808f04 + 1 & (int)(DAT_c0808f04 + 1) >> 0x1f;
            DAT_c0808f04 = param_1;
            goto LAB_c042b8c8;
          }
        }
        param_1 = 0;
      }
LAB_c042b8c8:
      piVar4 = *(int **)(param_2 + 0x88);
    }
    iVar1 = get_work_pool(param_3);
    piVar2 = piVar4;
    if ((iVar1 == 0) || (*piVar4 == iVar1)) {
LAB_c042b8da:
      iVar1 = piVar2[4];
      piVar4 = piVar2;
    }
    else {
      for (piVar2 = *(int **)(iVar1 + ((uint)(param_3 * 0x61c88647) >> 0x1a) * 4 + 0x5c);
          piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if ((param_3 == piVar2[2]) && (piVar2[3] == *(int *)(param_3 + 0xc))) {
          piVar2 = (int *)piVar2[4];
          if (piVar2[1] == param_2) goto LAB_c042b8da;
          break;
        }
      }
      iVar1 = piVar4[4];
    }
    if (iVar1 != 0) goto LAB_c042b8e0;
    if (-1 < *(int *)(param_2 + 0x80) << 0x1e) {
      if (DAT_c08346f1 == '\0') {
        DAT_c08346f1 = '\x01';
        auStack_38[0] = param_1;
        warn_slowpath_fmt("kernel/workqueue.c",0x59d,
                          "workqueue: per-cpu pwq for %s on cpu%d has 0 refcnt",param_2 + 0x5c);
      }
LAB_c042b8e0:
      if ((int *)(param_3 + 4) == *(int **)(param_3 + 4)) {
        iVar1 = piVar4[2];
        uVar3 = iVar1 << 4;
        piVar4[iVar1 + 5] = piVar4[iVar1 + 5] + 1;
        if (piVar4[0x14] < piVar4[0x15]) {
          iVar1 = *piVar4;
          piVar4[0x14] = piVar4[0x14] + 1;
          piVar2 = (int *)(iVar1 + 0x14);
          if (piVar2 == *(int **)(iVar1 + 0x14)) {
            *(undefined4 *)(iVar1 + 0x10) = 0xffff8ad0;
          }
        }
        else {
          uVar3 = uVar3 | 2;
          piVar2 = piVar4 + 0x16;
        }
        insert_work(piVar4,param_3,piVar2,uVar3);
      }
      else {
        warn_slowpath_null("kernel/workqueue.c",0x5a4);
      }
      return;
    }
    uVar3 = *(uint *)(param_2 + 0x80);
  } while( true );
}
