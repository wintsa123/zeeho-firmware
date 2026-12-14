// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、warn_slowpath_null、mmc_sd_get_cid、mmc_alloc_card、memcmp，使用字符串 "drivers/mmc/core/sd.c"，并访问全局量 LAB_000166b4，按多分支选择处理路径。
// 名称：FUN_00016564
// 地址：0x16564
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00016564(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  local_38 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0x1676a);
    (*pcVar6)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sd.c",0x3b3);
  }
  piVar1 = (int *)mmc_sd_get_cid(param_1,param_2,&local_30,&local_38);
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  if (param_3 == (int *)0x0) {
    piVar1 = (int *)mmc_alloc_card(param_1,&sd_type);
    if ((int *)0xfffff000 < piVar1) {
      return piVar1;
    }
    piVar1[0x50] = param_2;
    piVar1[0x52] = 1;
    piVar1[0x5a] = local_30;
    piVar1[0x5b] = iStack_2c;
    piVar1[0x5c] = iStack_28;
    piVar1[0x5d] = iStack_24;
  }
  else {
    iVar2 = memcmp(&local_30,param_3 + 0x5a,0x10);
    if (iVar2 != 0) {
      return (int *)0xfffffffe;
    }
    piVar1 = param_3;
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 0x144) + 0x1c);
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(param_1,piVar1);
  }
  if ((*(int *)(param_1 + 0x174) << 0x1b < 0) ||
     (piVar3 = (int *)mmc_send_relative_addr(param_1,piVar1 + 0x51), piVar3 == (int *)0x0)) {
    if (param_3 == (int *)0x0) {
      piVar3 = (int *)mmc_sd_get_csd(param_1,piVar1);
      if (piVar3 != (int *)0x0) goto LAB_000166b4;
      mmc_decode_cid(piVar1);
    }
    if (((int)((uint)*(byte *)(piVar1 + 0x85) << 0x1b) < 0) && (*(int *)(param_1 + 0x274) != 0)) {
      mmc_set_dsr(param_1);
    }
    if (((-1 < *(int *)(param_1 + 0x174) << 0x1b) &&
        (piVar3 = (int *)mmc_select_card(piVar1), piVar3 != (int *)0x0)) ||
       (piVar3 = (int *)mmc_sd_setup_card(param_1,piVar1,param_3 != (int *)0x0),
       piVar3 != (int *)0x0)) goto joined_r0x000168f0;
    if (-1 < local_38 << 7) {
      piVar3 = (int *)mmc_sd_switch_hs(piVar1);
      if ((int)piVar3 < 1) {
        if (piVar3 != (int *)0x0) goto joined_r0x000168f0;
      }
      else {
        mmc_set_timing(*piVar1,2);
      }
      if (*(byte *)(*piVar1 + 0x1a2) - 1 < 2) {
        iVar2 = piVar1[0xb2];
      }
      else {
        iVar2 = piVar1[0x80];
      }
      mmc_set_clock(param_1,iVar2);
      if ((-1 < *(int *)(param_1 + 0x174) << 0x1f) ||
         (-1 < (int)((uint)*(byte *)((int)piVar1 + 0x2ba) << 0x1d))) goto LAB_0001661c;
      piVar3 = (int *)mmc_app_set_bus_width(piVar1,2);
      if (piVar3 == (int *)0x0) {
        mmc_set_bus_width(param_1,2);
        goto LAB_0001661c;
      }
      goto joined_r0x000168f0;
    }
    if ((*(char *)((int)piVar1 + 0x2b9) == '\0') ||
       (-1 < (int)((uint)*(ushort *)((int)piVar1 + 0x1ee) << 0x15))) goto LAB_0001661c;
    iVar2 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
    iVar7 = *piVar1;
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar7 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar7 + 0x10);
      }
      piVar3 = (int *)0xfffffff4;
      printk(&_LC11,iVar2);
      goto joined_r0x000168f0;
    }
    uVar8 = *(uint *)(iVar7 + 0x174);
    if (((int)(uVar8 << 0x1f) < 0) && ((int)((uint)*(byte *)((int)piVar1 + 0x2ba) << 0x1d) < 0)) {
      piVar3 = (int *)mmc_app_set_bus_width(piVar1,2);
      if (piVar3 == (int *)0x0) {
        mmc_set_bus_width(*piVar1,2);
        uVar8 = *(uint *)(*piVar1 + 0x174);
        goto LAB_000167d2;
      }
    }
    else {
LAB_000167d2:
      if ((uVar8 & 0xf8000) == 0) {
        piVar1[0xc9] = 0;
      }
      else if (((int)(uVar8 << 0xd) < 0) && (piVar1[0xb4] << 0x1c < 0)) {
        piVar1[0xc9] = 3;
      }
      else if (((int)(uVar8 << 0xc) < 0) && (piVar1[0xb4] << 0x1b < 0)) {
        piVar1[0xc9] = 4;
      }
      else if (((uVar8 & 0x60000) == 0) || (-1 < piVar1[0xb4] << 0x1d)) {
        if (((uVar8 & 0x70000) == 0) || (-1 < piVar1[0xb4] << 0x1e)) {
          if (((uVar8 & 0x78000) != 0) && (piVar1[0xb4] << 0x1f < 0)) {
            piVar1[0xc9] = 0;
          }
        }
        else {
          piVar1[0xc9] = 1;
        }
      }
      else {
        piVar1[0xc9] = 2;
      }
      piVar1[0xcb] = 0;
      uVar8 = mmc_select_drive_strength(piVar1,piVar1[0xb3],piVar1[0xb5] | 1,&local_34);
      if (uVar8 == 0) {
LAB_00016866:
        if (local_34 != 0) {
          mmc_set_driver_type(*piVar1);
        }
      }
      else {
        piVar3 = (int *)mmc_sd_switch(piVar1,1,2,uVar8 & 0xff,iVar2);
        if (piVar3 != (int *)0x0) goto LAB_000166aa;
        if (uVar8 == (*(byte *)(iVar2 + 0xf) & 0xf)) {
          piVar1[0xcb] = uVar8;
          goto LAB_00016866;
        }
        iVar7 = *(int *)(*piVar1 + 0x34);
        if (iVar7 == 0) {
          iVar7 = *(int *)(*piVar1 + 0x10);
        }
        printk(&_LC24,iVar7);
      }
      uVar8 = piVar1[0xc9];
      if (2 < uVar8 - 2) goto LAB_000168cc;
      iVar7 = *piVar1;
      uVar4 = (uint)*(ushort *)(iVar7 + 0x19c);
      iVar5 = 1 << (uVar4 & 0xff);
      if (uVar4 == 0x12) {
LAB_00016982:
        uVar4 = *(uint *)(iVar7 + 0x16c);
LAB_00016898:
        if (uVar4 < 800) {
          if (599 < uVar4) {
            iVar7 = piVar1[0xb6];
            goto LAB_000169ec;
          }
          if (399 < uVar4) {
            iVar7 = piVar1[0xb6];
            goto LAB_00016a00;
          }
          if (uVar4 < 200) goto LAB_000168cc;
          iVar7 = piVar1[0xb6];
LAB_00016a14:
          if (-1 < iVar7 << 0x1f) goto LAB_000168cc;
          bVar9 = 0;
        }
        else {
          iVar7 = piVar1[0xb6];
          if (iVar7 << 0x1c < 0) {
            bVar9 = 3;
          }
          else {
LAB_000169ec:
            if (iVar7 << 0x1d < 0) {
              bVar9 = 2;
            }
            else {
LAB_00016a00:
              if (-1 < iVar7 << 0x1e) goto LAB_00016a14;
              bVar9 = 1;
            }
          }
        }
        piVar3 = (int *)mmc_sd_switch(piVar1,1,3,bVar9,iVar2);
        if (piVar3 != (int *)0x0) goto LAB_000166aa;
        if (bVar9 != *(byte *)(iVar2 + 0xf) >> 4) {
          iVar7 = *(int *)(*piVar1 + 0x34);
          if (iVar7 == 0) {
            iVar7 = *(int *)(*piVar1 + 0x10);
          }
          printk(&_LC25,iVar7);
        }
        uVar8 = piVar1[0xc9];
      }
      else if (iVar5 < 0x40001) {
        if (uVar4 == 7) {
          uVar4 = *(uint *)(iVar7 + 0x170);
          goto LAB_00016898;
        }
        if (uVar4 == 0x11) goto LAB_00016982;
      }
      else if ((iVar5 - 0x100000U & 0xffefffff) == 0) {
        uVar4 = *(uint *)(iVar7 + 0x168);
        goto LAB_00016898;
      }
LAB_000168cc:
      switch(uVar8) {
      case 0:
        uVar10 = 3;
        piVar1[0xb3] = 25000000;
        break;
      case 1:
        uVar10 = 4;
        piVar1[0xb3] = 50000000;
        break;
      case 2:
        uVar10 = 5;
        piVar1[0xb3] = 100000000;
        break;
      case 3:
        uVar10 = 6;
        piVar1[0xb3] = 208000000;
        break;
      case 4:
        uVar10 = 7;
        piVar1[0xb3] = 50000000;
        break;
      default:
        goto switchD_000168d4_default;
      }
      piVar3 = (int *)mmc_sd_switch(piVar1,1,0,uVar8 & 0xff,iVar2);
      if (piVar3 == (int *)0x0) {
        if ((*(byte *)(iVar2 + 0x10) & 0xf) == piVar1[0xc9]) {
          mmc_set_timing(*piVar1,uVar10);
          mmc_set_clock(*piVar1,piVar1[0xb3]);
        }
        else {
          iVar7 = *(int *)(*piVar1 + 0x34);
          if (iVar7 == 0) {
            iVar7 = *(int *)(*piVar1 + 0x10);
          }
          printk(&_LC26,iVar7);
        }
switchD_000168d4_default:
        if (((-1 < *(int *)(*piVar1 + 0x174) << 0x1b) && (*(byte *)(*piVar1 + 0x1a2) - 5 < 3)) &&
           (piVar3 = (int *)mmc_execute_tuning(piVar1), piVar3 != (int *)0x0)) {
          iVar7 = *piVar1;
          if (*(char *)(iVar7 + 0x1a2) != '\a') goto LAB_000166aa;
          iVar5 = *(int *)(iVar7 + 0x34);
          if (iVar5 == 0) {
            iVar5 = *(int *)(iVar7 + 0x10);
          }
          printk(&_LC27,iVar5);
        }
        kfree(iVar2);
LAB_0001661c:
        *(int **)(param_1 + 0x1dc) = piVar1;
        return (int *)0x0;
      }
    }
LAB_000166aa:
    kfree(iVar2);
  }
joined_r0x000168f0:
  if (param_3 != (int *)0x0) {
    return piVar3;
  }
LAB_000166b4:
  mmc_remove_card(piVar1);
  return piVar3;
}
