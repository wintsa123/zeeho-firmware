// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_is_locked、printk、dump_stack、mod_delayed_work_on、FUN_00013958，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT_00038914，根据条件分支处理。
// 名称：FUN_00013d84
// 地址：0x13d84
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00013d84(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  uint local_40 [3];
  byte local_34;
  byte local_33;
  undefined1 local_32;
  undefined1 local_31;
  int ****local_30;
  int ****local_2c;

  local_30 = (int ****)&local_30;
  local_2c = (int ****)&local_30;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0x9fd);
    dump_stack();
  }
  if ((DAT_00038914 != '\0') && (DAT_00038918 == 0)) {
    DAT_00038914 = '\0';
    mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
  }
  FUN_00013958(1,&_LANCHOR2);
  uVar7 = (uint)(byte)DAT_0003891c;
  local_34 = 0x39;
  local_33 = 0x37;
  uVar5 = (uint)DAT_0003891c._1_1_;
  if (uVar7 == 0x39) {
    if (uVar5 != 0x37) goto LAB_00013ddc;
LAB_00013fca:
    bVar4 = *DAT_0003535c;
    if (DAT_0003535c != (byte *)0x0) goto LAB_00013e12;
LAB_00013fdc:
    bVar6 = DAT_0003535c[1];
  }
  else {
    if ((uVar7 != 0x30) || (uVar5 != 0x30)) {
LAB_00013ddc:
      if ((((&_ctype)[uVar7] & 3) == 0) || (((&_ctype)[uVar5] & 3) == 0)) {
        local_40[0] = uVar5;
        warn_slowpath_fmt("net/wireless/reg.c",0x19d,"Unexpected user alpha2: %c%c\n");
        goto LAB_00013fca;
      }
    }
    if (param_1 == 0) {
      local_34 = (byte)DAT_0003891c;
      local_33 = DAT_0003891c._1_1_;
      goto LAB_00013e22;
    }
    DAT_0003891c = 0x3739;
    bVar4 = *DAT_0003535c;
    if (DAT_0003535c == (byte *)0x0) goto LAB_00013fdc;
LAB_00013e12:
    bVar6 = DAT_0003535c[1];
    if ((bVar4 == 0x30) && (bVar6 == 0x30)) goto LAB_00013e22;
  }
  local_34 = bVar4;
  local_33 = bVar6;
LAB_00013e22:
  if ((int ****)DAT_00035314 != &DAT_00035314) {
    DAT_00035314[1] = (int **)local_2c;
    *local_2c = DAT_00035314;
    *DAT_00035318 = (int ***)&local_30;
    local_2c = DAT_00035318;
    DAT_00035314 = (int ***)&DAT_00035314;
    DAT_00035318 = &DAT_00035314;
  }
  *(int *)(((uint)local_40 & 0xffffe000) + 4) = *(int *)(((uint)local_40 & 0xffffe000) + 4) + 0x200;
  if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
    puVar2 = DAT_00035360;
    puVar10 = (undefined4 *)*DAT_00035360;
    do {
      puVar8 = (undefined4 *)puVar2[1];
      puVar10[1] = puVar8;
      *puVar8 = puVar10;
      *puVar2 = 0x100;
      puVar2[1] = 0x200;
      kfree();
      bVar13 = (undefined4 **)puVar10 != &DAT_00035360;
      puVar2 = puVar10;
      puVar10 = (undefined4 *)*puVar10;
    } while (bVar13);
  }
  __local_bh_enable_ip(0x13e84,0x200);
  if ((undefined4 **)DAT_00035368 != &DAT_00035368) {
    puVar2 = DAT_00035368;
    puVar10 = (undefined4 *)*DAT_00035368;
    do {
      puVar8 = (undefined4 *)puVar2[1];
      puVar10[1] = puVar8;
      *puVar8 = puVar10;
      *puVar2 = 0x100;
      puVar2[1] = 0x200;
      kfree();
      bVar13 = (undefined4 **)puVar10 != &DAT_00035368;
      puVar2 = puVar10;
      puVar10 = (undefined4 *)*puVar10;
    } while (bVar13);
  }
  local_32 = *(undefined1 *)(DAT_00035310 + 0xc);
  local_31 = *(undefined1 *)(DAT_00035310 + 0xd);
  puVar2 = cfg80211_rdev_list + -1;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      while (((int)(puVar2[0x5a] << 0x18) < 0 || (-1 < (int)(puVar2[0x5a] << 0x1f)))) {
        puVar10 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar10 + -1;
        if ((undefined4 **)*puVar10 == &cfg80211_rdev_list) goto LAB_00013f48;
      }
      piVar3 = puVar2 + 0x81;
      do {
        piVar12 = piVar3 + 1;
        piVar3 = (int *)*piVar3;
        if ((piVar3 != (int *)0x0) && (0 < piVar3[3])) {
          iVar1 = 0;
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            iVar9 = *piVar3 + iVar1;
            iVar1 = iVar1 + 0x34;
            *(undefined1 *)(iVar9 + 0x18) = 0;
            *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x1c);
            *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0x20);
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 0x24);
          } while (iVar11 < piVar3[3]);
        }
        piVar3 = piVar12;
      } while (puVar2 + 0x84 != piVar12);
      puVar10 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar10 + -1;
    } while ((undefined4 **)*puVar10 != &cfg80211_rdev_list);
  }
LAB_00013f48:
  regulatory_hint_core(&local_32);
  if ((((&_ctype)[local_34] & 3) != 0) && (((&_ctype)[local_33] & 3) != 0)) {
    regulatory_hint_user(&local_34,0);
  }
  if (&local_30 != (int *****)local_30) {
    local_30[1] = (int ***)DAT_00035318;
    *DAT_00035318 = (int ***)local_30;
    *local_2c = (int ***)&DAT_00035314;
    DAT_00035318 = local_2c;
    local_30 = (int ****)&local_30;
    local_2c = (int ****)&local_30;
  }
  queue_work_on(1,system_wq,&DAT_0003531c);
  return;
}
