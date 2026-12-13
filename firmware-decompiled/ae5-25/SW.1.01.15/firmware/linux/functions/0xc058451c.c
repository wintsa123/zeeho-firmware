// 功能：功能未能确认；可见对 wait_for_device_probe、device_block_probing 的调用。
// 名称：device_shutdown
// 地址：0xc058451c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void device_shutdown(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;

  wait_for_device_probe();
  device_block_probing();
  cpufreq_suspend();
  if (_DAT_c0849794 != (int *)*_DAT_c0849794) {
    do {
      piVar6 = (int *)_DAT_c0849794[1];
      piVar7 = piVar6 + -3;
      iVar2 = 0;
      if (piVar6[-3] != 0) {
        iVar2 = kobject_get(piVar6[-3] + 8);
        iVar2 = iVar2 + -8;
      }
      if (piVar7 != (int *)0x0) {
        kobject_get(piVar6 + -1);
      }
      iVar3 = *piVar6;
      piVar4 = (int *)piVar6[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *piVar6 = (int)piVar6;
      piVar6[1] = (int)piVar6;
      if (iVar2 != 0) {
        mutex_lock(iVar2 + 0x34);
      }
      piVar8 = piVar6 + 10;
      mutex_lock(piVar8);
      piVar4 = piVar6 + 0x21;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      pm_runtime_barrier(piVar7);
      if ((piVar6[0x45] == 0) || (pcVar5 = *(code **)(piVar6[0x45] + 0x2c), pcVar5 == (code *)0x0))
      {
        if ((piVar6[0xd] == 0) || (pcVar5 = *(code **)(piVar6[0xd] + 0x2c), pcVar5 == (code *)0x0))
        {
          if ((piVar6[0xe] == 0) || (pcVar5 = *(code **)(piVar6[0xe] + 0x28), pcVar5 == (code *)0x0)
             ) goto LAB_c05845c2;
          if (DAT_c0836020 != '\0') {
            _dev_info(piVar7,"shutdown\n");
            pcVar5 = *(code **)(piVar6[0xe] + 0x28);
          }
        }
        else if (DAT_c0836020 != '\0') {
          _dev_info(piVar7,"shutdown\n");
          pcVar5 = *(code **)(piVar6[0xd] + 0x2c);
        }
        (*pcVar5)(piVar7);
        mutex_unlock(piVar8);
        if (iVar2 == 0) goto LAB_c058460a;
LAB_c05845ca:
        mutex_unlock(iVar2 + 0x34);
        if (piVar7 != (int *)0x0) {
          kobject_put(piVar6 + -1);
        }
        kobject_put(iVar2 + 8);
      }
      else {
        if (DAT_c0836020 != '\0') {
          _dev_info(piVar7,"shutdown\n");
          pcVar5 = *(code **)(piVar6[0x45] + 0x2c);
        }
        (*pcVar5)(piVar7);
LAB_c05845c2:
        mutex_unlock(piVar8);
        if (iVar2 != 0) goto LAB_c05845ca;
LAB_c058460a:
        if (piVar7 != (int *)0x0) {
          kobject_put(piVar6 + -1);
        }
      }
    } while (_DAT_c0849794 != (int *)*_DAT_c0849794);
  }
  return;
}
