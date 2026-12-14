// 功能：dbs 调速器通用初始化：分配 policy_dbs，初始化定时器互斥锁与 gov_attr_set，注册 sysfs 属性组、设置默认采样参数并加入全局 dbs 链表。
// 名称：cpufreq_dbs_governor_init
// 地址：0xc05f374c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_dbs_governor_init(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x44) != 0) {
    return -0x10;
  }
  piVar1 = (int *)(**(code **)(iVar7 + 0x58))();
  if (piVar1 == (int *)0x0) {
    return -0xc;
  }
  *piVar1 = param_1;
  __mutex_init(piVar1 + 1,"&policy_dbs->timer_mutex",&DAT_c084afc0);
  piVar1[8] = 0;
  piVar1[0xb] = -0x3fa0c8c7;
  piVar1[0xf] = -0x3fa0ca47;
  piVar1[9] = 0;
  piVar1[0xc] = -0x20;
  piVar1[0xd] = (int)(piVar1 + 0xd);
  piVar1[0xe] = (int)(piVar1 + 0xd);
  DAT_c082c558 = piVar1;
  mutex_lock(&DAT_c082c528);
  iVar8 = *(int *)(iVar7 + 0x50);
  if (iVar8 == 0) {
    iVar8 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (iVar8 == 0) {
      iVar2 = -0xc;
    }
    else {
      gov_attr_set_init(iVar8,piVar1 + 0x11);
      iVar2 = (**(code **)(iVar7 + 0x60))(iVar8);
      if (iVar2 == 0) {
        uVar5 = *(uint *)(param_1 + 0x20);
        if (uVar5 < 1000) {
          uVar5 = 1000;
          uVar6 = 0x14;
          iVar2 = 0;
        }
        else {
          iVar2 = uVar5 * 0x10624dd3;
          uVar6 = (uVar5 / 1000) * 0x14;
          uVar5 = (uVar5 / 1000) * 1000;
        }
        if (uVar6 < *(uint *)(iVar8 + 0x40)) {
          uVar6 = *(uint *)(iVar8 + 0x40);
        }
        *(uint *)(iVar8 + 0x40) = uVar6;
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
        *(uint *)(iVar8 + 0x48) = uVar6;
        iVar2 = have_governor_per_policy(iVar2);
        if (iVar2 == 0) {
          *(int *)(iVar7 + 0x50) = iVar8;
        }
        piVar1[0x10] = iVar8;
        *(int **)(param_1 + 0x44) = piVar1;
        *(undefined ***)(iVar7 + 0x40) = &PTR_governor_show_1_c06f374c;
        uVar3 = get_governor_parent_kobj(param_1);
        iVar2 = kobject_init_and_add(iVar8,iVar7 + 0x3c,uVar3,"%s",iVar7);
        if (iVar2 == 0) goto LAB_c05f37ee;
        printk(&DAT_c077cc6c,iVar2);
        kobject_put(iVar8);
        *(undefined4 *)(param_1 + 0x44) = 0;
        iVar4 = have_governor_per_policy();
        if (iVar4 == 0) {
          *(undefined4 *)(iVar7 + 0x50) = 0;
        }
        (**(code **)(iVar7 + 100))(iVar8);
        kfree(iVar8);
      }
    }
  }
  else {
    iVar2 = have_governor_per_policy();
    if (iVar2 == 0) {
      piVar1[0x10] = iVar8;
      *(int **)(param_1 + 0x44) = piVar1;
      gov_attr_set_get(iVar8,piVar1 + 0x11);
      iVar2 = 0;
      goto LAB_c05f37ee;
    }
    iVar2 = -0x16;
    warn_slowpath_null("drivers/cpufreq/cpufreq_governor.c",0x192);
  }
  DAT_c082c554 = 0;
  DAT_c082c558 = (int *)0x0;
  (**(code **)(iVar7 + 0x5c))(piVar1);
LAB_c05f37ee:
  mutex_unlock(&DAT_c082c528);
  return iVar2;
}
