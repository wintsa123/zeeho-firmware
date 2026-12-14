// 功能：构造并广播 kobject uevent：填充 ACTION/DEVPATH/SUBSYSTEM 环境变量并发送 netlink 消息
// 名称：kobject_uevent_env
// 地址：0xc0530378
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kobject_uevent_env(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char *__s_00;
  bool bVar12;
  int iStack_44;

  iVar1 = param_1;
  while (iVar9 = *(int *)(iVar1 + 0x10), iVar9 == 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    if (iVar1 == 0) {
      return -0x16;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1b) < 0) {
    return 0;
  }
  puVar11 = *(undefined4 **)(iVar9 + 0x2c);
  __s_00 = *(char **)(&DAT_c06e3f98 + param_2 * 4);
  if (puVar11 == (undefined4 *)0x0) {
LAB_c0530436:
    iStack_44 = *(int *)(iVar9 + 8);
  }
  else {
    if (((code *)*puVar11 != (code *)0x0) &&
       (iVar1 = (*(code *)*puVar11)(iVar9,param_1), iVar1 == 0)) {
      return 0;
    }
    if ((code *)puVar11[1] == (code *)0x0) goto LAB_c0530436;
    iStack_44 = (*(code *)puVar11[1])(iVar9,param_1);
  }
  if (iStack_44 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  iVar1 = -2;
  __s = (char *)kobject_get_path(param_1,0x24000c0);
  if ((((__s != (char *)0x0) && (iVar1 = add_uevent_var(puVar2,"ACTION=%s",__s_00), iVar1 == 0)) &&
      (iVar1 = add_uevent_var(puVar2,"DEVPATH=%s",__s), iVar1 == 0)) &&
     (iVar1 = add_uevent_var(puVar2,"SUBSYSTEM=%s",iStack_44), iVar1 == 0)) {
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      do {
        iVar1 = add_uevent_var(puVar2,"%s");
        if (iVar1 != 0) goto LAB_c0530418;
        param_3 = param_3 + 1;
      } while (*param_3 != 0);
    }
    if (((puVar11 == (undefined4 *)0x0) || ((code *)puVar11[2] == (code *)0x0)) ||
       (iVar1 = (*(code *)puVar11[2])(iVar9,param_1,puVar2), iVar1 == 0)) {
      if (param_2 == 0) {
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 4;
      }
      else if (param_2 == 1) {
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 8;
      }
      mutex_lock(&DAT_c081cfa0);
      bVar12 = 0xfffffffe < _DAT_c08480c8;
      _DAT_c08480c8 = _DAT_c08480c8 + 1;
      _DAT_c08480cc = _DAT_c08480cc + (uint)bVar12;
      iVar1 = add_uevent_var(puVar2,"SEQNUM=%llu");
      if (iVar1 == 0) {
        if ((undefined4 **)DAT_c081cfac != &DAT_c081cfac) {
          puVar11 = DAT_c081cfac;
          do {
            uVar10 = puVar11[2];
            iVar9 = netlink_has_listeners(uVar10,1);
            if (iVar9 != 0) {
              sVar3 = strlen(__s_00);
              sVar4 = strlen(__s);
              iVar9 = sVar3 + sVar4 + 2;
              iVar1 = __alloc_skb(iVar9 + puVar2[0x224],0x24000c0,0,0xffffffff);
              if (iVar1 == 0) {
                iVar1 = -0xc;
              }
              else {
                pcVar5 = (char *)skb_put(iVar1,iVar9);
                sprintf(pcVar5,"%s@%s",__s_00,__s);
                if (0 < (int)puVar2[0x23]) {
                  puVar8 = puVar2 + 2;
                  iVar9 = 0;
                  do {
                    puVar8 = puVar8 + 1;
                    iVar9 = iVar9 + 1;
                    sVar3 = strlen((char *)*puVar8);
                    pcVar5 = (char *)skb_put(iVar1,sVar3 + 1);
                    strcpy(pcVar5,(char *)*puVar8);
                  } while (iVar9 < (int)puVar2[0x23]);
                }
                *(undefined4 *)(iVar1 + 0x28) = 1;
                iVar1 = netlink_broadcast_filtered(uVar10,iVar1,0,1,0x24000c0,0xc0530295,param_1);
                if (iVar1 == -0x69 || iVar1 == -3) {
                  iVar1 = 0;
                }
              }
            }
            puVar11 = (undefined4 *)*puVar11;
          } while ((undefined4 **)puVar11 != &DAT_c081cfac);
        }
        mutex_unlock(&DAT_c081cfa0);
        iVar9 = kobj_ns_ops(param_1);
        if (iVar9 != 0) {
          iVar6 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(param_1);
          iVar9 = (**(code **)(iVar9 + 0x10))();
          if (iVar6 != iVar9) goto LAB_c0530418;
        }
        iVar1 = add_uevent_var(puVar2,"HOME=/");
        if ((iVar1 == 0) &&
           (iVar1 = add_uevent_var(puVar2,"PATH=/sbin:/bin:/usr/sbin:/usr/bin"), iVar1 == 0)) {
          uVar7 = strlcpy(puVar2[0x224] + 0x90 + (int)puVar2,iStack_44,0x800 - puVar2[0x224]);
          iVar1 = puVar2[0x224];
          if (uVar7 < 0x800U - iVar1) {
            puVar2[2] = 0;
            puVar2[0x224] = iVar1 + 1 + uVar7;
            puVar2[1] = iVar1 + 0x90 + (int)puVar2;
            *puVar2 = "/sbin/hotplug";
            iVar1 = call_usermodehelper_setup
                              ("/sbin/hotplug",puVar2,puVar2 + 3,0x24000c0,0,0xc053028d,puVar2);
            if (iVar1 == 0) {
              iVar1 = -0xc;
            }
            else {
              puVar2 = (undefined4 *)0x0;
              iVar1 = call_usermodehelper_exec(iVar1,0);
            }
          }
          else {
            iVar1 = -0xc;
            warn_slowpath_fmt("lib/kobject_uevent.c",0x88,&DAT_c0761ac8);
          }
        }
      }
      else {
        mutex_unlock(&DAT_c081cfa0);
      }
    }
  }
LAB_c0530418:
  kfree(__s);
  kfree(puVar2);
  return iVar1;
}
