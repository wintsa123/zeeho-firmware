// 功能：实现 odm_txpowertracking_thermal_meter_init：初始化、分配或创建对象并建立所需关联；调用 get_swing_index、get_cck_swing_index、printk、get_txagc_default_index，使用字符串 "%s%sRTW: [RF] dm txpowertrack_control = %d "，并访问全局量 LAB_000f57a0，根据条件分支处理。
// 名称：odm_txpowertracking_thermal_meter_init
// 地址：0xf56b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_thermal_meter_init(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;

  uVar2 = get_swing_index();
  uVar3 = get_cck_swing_index(param_1);
  *(undefined1 *)(param_1 + 0x333e) = 1;
  *(undefined1 *)(param_1 + 0x333c) = 0;
  *(undefined1 *)(param_1 + 0x333d) = 0;
  *(bool *)(param_1 + 0x333f) = **(char **)(param_1 + 0x1170) == '\0';
  if (**(char **)(param_1 + 0x1170) == '\0') {
    *(undefined1 *)(param_1 + 0x333f) = 1;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] dm txpowertrack_control = %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x333f));
  }
  uVar1 = *(undefined1 *)(param_1 + 0x2789);
  *(undefined1 *)(param_1 + 0x3345) = uVar1;
  *(undefined1 *)(param_1 + 0x334b) = uVar1;
  *(undefined1 *)(param_1 + 0x334a) = uVar1;
  uVar5 = *(uint *)(param_1 + 0x50);
  if (uVar5 == 0x1000000 || uVar5 == 0x40000) {
    uVar1 = *(undefined1 *)(param_1 + 0x2e04);
    *(undefined1 *)(param_1 + 0x3346) = uVar1;
    *(undefined1 *)(param_1 + 0x3347) = *(undefined1 *)(param_1 + 0x2e05);
    *(undefined1 *)(param_1 + 0x334b) = uVar1;
    *(undefined1 *)(param_1 + 0x334a) = uVar1;
  }
  if (uVar5 == 0x4000) {
    uVar1 = *(undefined1 *)(param_1 + 0x2e04);
    *(undefined1 *)(param_1 + 0x3346) = uVar1;
    *(undefined1 *)(param_1 + 0x3347) = *(undefined1 *)(param_1 + 0x2e05);
    *(undefined1 *)(param_1 + 0x3348) = *(undefined1 *)(param_1 + 0x2e06);
    *(undefined1 *)(param_1 + 0x3349) = *(undefined1 *)(param_1 + 0x2e07);
    *(undefined1 *)(param_1 + 0x334b) = uVar1;
    *(undefined1 *)(param_1 + 0x334a) = uVar1;
    if (*(char *)(param_1 + 0x5774) != '\0') goto LAB_000f57a0;
LAB_000f5858:
    if (0x24 < uVar2) {
      uVar2 = 0x18;
    }
    *(char *)(param_1 + 0x5779) = (char)uVar2;
    uVar1 = get_txagc_default_index(param_1);
    *(undefined1 *)(param_1 + 0x577b) = uVar1;
    *(undefined1 *)(param_1 + 0x577a) = 0x18;
  }
  else {
    if (*(char *)(param_1 + 0x5774) != '\0') goto LAB_000f57a0;
    if ((uVar5 & 0x11d) == 0) {
      if (uVar5 == 0x400) {
        *(undefined1 *)(param_1 + 0x5779) = 0x1c;
        *(undefined1 *)(param_1 + 0x577a) = 0x14;
      }
      else if (uVar5 == 0x800) {
        *(undefined1 *)(param_1 + 0x5779) = 0x1c;
        *(undefined1 *)(param_1 + 0x577a) = 0x1c;
      }
      else if (uVar5 == 0x10000) {
        *(undefined1 *)(param_1 + 0x5779) = 0x1c;
        *(undefined1 *)(param_1 + 0x577a) = 0x1c;
      }
      else {
        if (uVar5 != 0x20000) goto LAB_000f5858;
        *(undefined1 *)(param_1 + 0x5779) = 0x1e;
        *(undefined1 *)(param_1 + 0x577a) = 0x1c;
      }
    }
    else {
      if (0x2a < uVar2) {
        uVar2 = 0x1e;
      }
      *(char *)(param_1 + 0x5779) = (char)uVar2;
      if (uVar3 < 0x21) {
        *(char *)(param_1 + 0x577a) = (char)uVar3;
      }
      else {
        *(undefined1 *)(param_1 + 0x577a) = 0x14;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x5774) = 1;
LAB_000f57a0:
  *(undefined1 *)(param_1 + 0x5778) = *(undefined1 *)(param_1 + 0x577a);
  *(undefined1 *)(param_1 + 0x3389) = *(undefined1 *)(param_1 + 0x577a);
  uVar1 = *(undefined1 *)(param_1 + 0x5779);
  puVar4 = (undefined1 *)(param_1 + 0x5770);
  puVar6 = (undefined1 *)(param_1 + 0x338a);
  do {
    *puVar4 = uVar1;
    puVar7 = puVar6 + 1;
    *puVar6 = uVar1;
    puVar6[8] = 0;
    puVar6[0xc] = 0;
    puVar6[4] = 0;
    puVar4 = puVar4 + 1;
    puVar6 = puVar7;
  } while (puVar7 != (undefined1 *)(param_1 + 0x338e));
  *(undefined1 *)(param_1 + 0x59dc) = 0;
  *(undefined1 *)(param_1 + 0x59dd) = 0;
  *(undefined1 *)(param_1 + 0x3340) = 0;
  return;
}
