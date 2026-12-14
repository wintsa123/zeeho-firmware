// 功能：CPU/内存热插拔工作函数：加锁刷新各 cpuset 的 cpus_allowed/mems_allowed，遍历层级重建调度域并更新任务掩码，处理热插拔序列与等待。
// 名称：cpuset_hotplug_workfn
// 地址：0xc045cf20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045cfb8) */
/* WARNING: Removing unreachable block (ram,0xc045cf80) */
/* WARNING: Removing unreachable block (ram,0xc045d14e) */
/* WARNING: Removing unreachable block (ram,0xc045d054) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpuset_hotplug_workfn(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  uint uVar10;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar11;
  undefined1 auStack_34 [20];

  mutex_lock(&DAT_c0817c30);
  uVar10 = DAT_c0817cb4 & 1;
  _DAT_c08422d0 = 0;
  _DAT_c08422d4 = 1;
  uVar8 = (DAT_c0817cb8 ^ 1) & 1;
  if (uVar10 == 0) {
    if (uVar8 != 0) goto LAB_c045d114;
LAB_c045d12a:
    mutex_unlock(&DAT_c0817c30);
    if (uVar10 != 0 || uVar8 != 0) goto LAB_c045cf9a;
  }
  else {
    disableIRQinterrupts();
    DAT_c0817cb4 = 0;
    enableIRQinterrupts();
    if (uVar8 != 0) {
LAB_c045d114:
      disableIRQinterrupts();
      DAT_c0817cb8 = 1;
      enableIRQinterrupts();
      update_tasks_nodemask(&DAT_c0817c40);
      goto LAB_c045d12a;
    }
    mutex_unlock(&DAT_c0817c30);
LAB_c045cf9a:
    uVar11 = css_next_descendant_pre(0,&DAT_c0817c40);
    iVar7 = (int)uVar11;
    while (iVar7 != 0) {
      iVar7 = (int)((ulonglong)uVar11 >> 0x20);
      puVar9 = (undefined *)uVar11;
      if (*(int *)(puVar9 + 0x68) << 0x1f < 0) {
        if (*(int *)(puVar9 + 0x3c) << 0x1f < 0) {
          if (puVar9 != &DAT_c0817c40) goto LAB_c045d00c;
        }
        else if ((-1 < *(int *)(puVar9 + 0xc) << 0x1e) && (puVar9 != &DAT_c0817c40)) {
          piVar6 = *(int **)(puVar9 + 0xc);
          if (((uint)piVar6 & 3) == 0) {
            iVar7 = (uint)(byte)((((uint)piVar6 & 4) != 0) << 2 | 8U |
                                 SBORROW4((int)puVar9,-0x3f7e83c0) << 1 | in_Q) << 0x1b;
            disableIRQinterrupts();
            *piVar6 = *piVar6 + 1;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            in_cpsr = in_cpsr & 0xffffff00;
LAB_c045d00c:
            while( true ) {
              if (*(int *)(puVar9 + 0x90) == 0) {
                mutex_lock(&DAT_c0817c30,iVar7);
                iVar7 = *(int *)(puVar9 + 0x90);
              }
              else {
                init_wait_entry(auStack_34,0);
                while (prepare_to_wait_event(&DAT_c0817ce0,auStack_34,2),
                      *(int *)(puVar9 + 0x90) != 0) {
                  schedule();
                }
                finish_wait(&DAT_c0817ce0,auStack_34);
                mutex_lock(&DAT_c0817c30);
                iVar7 = *(int *)(puVar9 + 0x90);
              }
              if (iVar7 == 0) break;
              mutex_unlock(&DAT_c0817c30);
              iVar7 = extraout_r1;
            }
            iVar7 = *(int *)(puVar9 + 0x24);
            uVar4 = *(uint *)(puVar9 + 0x74);
            uVar5 = *(uint *)(iVar7 + 0x74) & *(uint *)(puVar9 + 0x6c) & 1;
            _DAT_c08422e0 = *(uint *)(puVar9 + 0x70) & *(uint *)(iVar7 + 0x78) & 1;
            uVar8 = *(uint *)(puVar9 + 0x78) ^ _DAT_c08422e0;
            _DAT_c08422dc = uVar5;
            if (uVar5 == 0) {
              _DAT_c08422dc = *(uint *)(iVar7 + 0x74);
            }
            if (_DAT_c08422e0 == 0) {
              _DAT_c08422e0 = *(uint *)(iVar7 + 0x78);
            }
            uVar2 = _DAT_c08422e0;
            disableIRQinterrupts();
            *(uint *)(puVar9 + 0x74) = _DAT_c08422dc;
            *(uint *)(puVar9 + 0x78) = uVar2;
            enableIRQinterrupts();
            if (((uVar4 ^ uVar5) & 1) != 0) {
              update_tasks_cpumask(puVar9);
            }
            if ((uVar8 & 1) != 0) {
              update_tasks_nodemask(puVar9);
            }
            mutex_unlock(&DAT_c0817c30);
            if (-1 < *(int *)(puVar9 + 0x3c) << 0x1f) {
              piVar6 = *(int **)(puVar9 + 0xc);
              if (((uint)piVar6 & 3) == 0) {
                disableIRQinterrupts();
                *piVar6 = *piVar6 + -1;
                in_Q = (in_cpsr >> 0x1b & 1) != 0;
                in_cpsr = in_cpsr & 0xffffff00;
              }
              else {
                piVar6 = (int *)(puVar9 + 8);
                HintPreloadData(piVar6);
                do {
                  ExclusiveAccess(piVar6);
                  iVar7 = *piVar6;
                  bVar1 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar1);
                *piVar6 = iVar7 + -1;
                if (iVar7 + -1 == 0) {
                  (**(code **)(puVar9 + 0x10))();
                }
              }
            }
          }
          else if ((*(uint *)(puVar9 + 0xc) & 2) == 0) {
            piVar6 = (int *)(puVar9 + 8);
            iVar7 = 1;
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              iVar3 = *piVar6;
              if (iVar3 == 0) goto LAB_c045d294;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar3 + 1;
LAB_c045d294:
            if (iVar3 != 0) goto LAB_c045d00c;
          }
        }
      }
      uVar11 = css_next_descendant_pre(puVar9,&DAT_c0817c40);
      iVar7 = (int)uVar11;
    }
    if (uVar10 != 0) goto LAB_c045d0ee;
  }
  if (DAT_c08422d8 == '\0') {
    return;
  }
LAB_c045d0ee:
  DAT_c08422d8 = 0;
  mutex_lock(&DAT_c0817c30);
  mutex_unlock(&DAT_c0817c30);
  return;
}
