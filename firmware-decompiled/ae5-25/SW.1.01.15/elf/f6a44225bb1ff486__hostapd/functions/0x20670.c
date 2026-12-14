// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、strncmp、strchr、FUN_00020468、FUN_0001e4d0，使用字符串 "bss_config="，并访问全局量 LAB_000207a8，根据条件分支处理。
// 名称：FUN_00020670
// 地址：0x20670
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020914) */

undefined4 FUN_00020670(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  char *__s1;
  undefined4 *puVar14;

  iVar1 = strncmp(param_2,"bss_config=",0xb);
  if (iVar1 == 0) {
    pcVar2 = strchr(param_2 + 0xb,0x3a);
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
    *pcVar2 = '\0';
    if (pcVar2[1] == '\0') {
      return 0xffffffff;
    }
    piVar3 = (int *)FUN_00020468(param_1,param_2 + 0xb,pcVar2 + 1,0);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    for (iVar1 = 0; *(int *)(param_1 + 0x18) != iVar1; iVar1 = iVar1 + 1) {
      if (*(int **)((int)*(void **)(param_1 + 0x34) + iVar1 * 4) == piVar3) {
        piVar7 = (int *)piVar3[10];
        puVar12 = (undefined4 *)piVar7[piVar3[9] + 0x3fffffff];
        uVar8 = *(undefined4 *)(*piVar7 + 0x520);
        puVar12[0x147] = *(undefined4 *)(*piVar7 + 0x51c);
        puVar12[0x148] = uVar8;
        iVar1 = *piVar7;
        *(undefined4 *)((int)puVar12 + 0x11) = *(undefined4 *)(iVar1 + 0x11);
        *(undefined2 *)((int)puVar12 + 0x15) = *(undefined2 *)(iVar1 + 0x15);
        if (((*(int *)*puVar12 == 0) ||
            (pcVar10 = *(code **)(*(int *)*puVar12 + 8), pcVar10 == (code *)0x0)) ||
           (iVar1 = (*pcVar10)(puVar12), iVar1 == 0)) {
          if (piVar3[8] != 6) {
            return 0;
          }
          iVar1 = FUN_0001e4d0(puVar12,0xffffffff);
          if (iVar1 == 0) {
            return 0;
          }
        }
        else {
          FUN_000337a0(5,"Failed to setup control interface for %s",puVar12[2]);
        }
        FUN_0001f530(puVar12);
        iVar1 = piVar3[9];
        *(undefined4 *)(piVar3[10] + (iVar1 + 0x3fffffff) * 4) = 0;
        *(int *)(piVar3[3] + 8) = *(int *)(piVar3[3] + 8) + -1;
        piVar3[9] = iVar1 + -1;
        FUN_000337a0(2,"%s: free hapd %p %s","hostapd_add_iface",puVar12,puVar12[2]);
        FUN_000267ee(puVar12[2]);
        free(puVar12);
        return 0xffffffff;
      }
    }
    uVar6 = *(int *)(param_1 + 0x18) + 1;
    if ((uVar6 >> 0x1e != 0) ||
       (pvVar4 = realloc(*(void **)(param_1 + 0x34),uVar6 * 4), pvVar4 == (void *)0x0)) {
      FUN_000203ec(piVar3);
      return 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(void **)(param_1 + 0x34) = pvVar4;
    *(int *)(param_1 + 0x18) = iVar1 + 1;
    *(int **)((int)pvVar4 + iVar1 * 4) = piVar3;
    iVar1 = (**(code **)(param_1 + 0x14))(piVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_0001ffac(piVar3);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0001ee4c(*(undefined4 *)(*(int *)piVar3[10] + 0x51c),
                   *(undefined4 *)(*(int *)piVar3[10] + 0x520),piVar3);
    }
    goto LAB_000207a8;
  }
  pcVar2 = strchr(param_2,0x20);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar11 = (char *)0x0;
  __s1 = pcVar2 + 1;
  *pcVar2 = '\0';
  iVar1 = strncmp(__s1,"config=",7);
  if (iVar1 == 0) {
    pcVar11 = pcVar2 + 8;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  pvVar4 = *(void **)(param_1 + 0x34);
  for (iVar13 = 0; iVar1 != iVar13; iVar13 = iVar13 + 1) {
    iVar5 = strcmp(*(char **)**(undefined4 **)(*(int *)((int)pvVar4 + iVar13 * 4) + 0xc),param_2);
    if (iVar5 == 0) {
      FUN_000337a0(3,"Cannot add interface - it already exists");
      return 0xffffffff;
    }
  }
  uVar6 = iVar1 + 1;
  if ((uVar6 >> 0x1e != 0) || (pvVar4 = realloc(pvVar4,uVar6 * 4), pvVar4 == (void *)0x0)) {
LAB_0002083a:
    FUN_000337a0(5,"%s: Failed to allocate memory for interface","hostapd_add_iface");
    return 0xffffffff;
  }
  *(void **)(param_1 + 0x34) = pvVar4;
  iVar1 = *(int *)(param_1 + 0x18);
  piVar3 = (int *)FUN_0001f780();
  *(int **)((int)pvVar4 + iVar1 * 4) = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_000337a0(5,"%s: Failed to allocate memory for the interface","hostapd_iface_alloc");
    goto LAB_0002083a;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  *piVar3 = param_1;
  if ((pcVar11 == (char *)0x0) || (*(code **)(param_1 + 4) == (code *)0x0)) {
    pcVar11 = strchr(__s1,0x20);
    pcVar2 = pcVar11;
    if (pcVar11 != (char *)0x0) {
      pcVar2 = pcVar11 + 1;
      *pcVar11 = '\0';
    }
    piVar7 = (int *)FUN_00026548();
    if (piVar7 == (int *)0x0) {
      FUN_000337a0(5,"%s: Failed to allocate memory for configuration","hostapd_config_alloc");
    }
    else {
      if (pcVar2 == (char *)0x0) {
LAB_0002090c:
        piVar7[0x17] = (int)&PTR_s_nl80211_000a18d0;
      }
      else {
        puVar12 = &DAT_00091b74;
        do {
          puVar14 = (undefined4 *)*puVar12;
          if (puVar14 == (undefined4 *)0x0) {
            FUN_000337a0(5,"Invalid/unknown driver \'%s\' - registering the default driver",pcVar2);
            goto LAB_0002090c;
          }
          iVar1 = strcmp(pcVar2,(char *)*puVar14);
          puVar12 = puVar12 + 1;
        } while (iVar1 != 0);
        piVar7[0x17] = (int)puVar14;
      }
      iVar1 = *(int *)*piVar7;
      piVar7[1] = iVar1;
      FUN_000342de(iVar1,param_2,0x11);
      pcVar2 = strdup(__s1);
      *(char **)(iVar1 + 0x1d8) = pcVar2;
      if (pcVar2 != (char *)0x0) goto LAB_000208ca;
      FUN_00026b8a(piVar7);
      piVar7 = (int *)0x0;
    }
  }
  else {
    piVar7 = (int *)(**(code **)(param_1 + 4))(pcVar11);
    if (piVar7 != (int *)0x0) {
      if ((undefined4 *)*piVar7 != (undefined4 *)0x0) {
        FUN_000342de(*(undefined4 *)*piVar7,param_2,0x11);
      }
LAB_000208ca:
      if (*piVar7 != 0) {
        if ((uint)piVar7[2] >> 0x1e == 0) {
          uVar6 = 0;
          iVar1 = FUN_000342d6(piVar7[2] << 2);
          piVar3[10] = iVar1;
          if (iVar1 != 0) {
            for (; uVar9 = piVar7[2], uVar6 < uVar9; uVar6 = uVar6 + 1) {
              iVar13 = piVar3[10];
              iVar1 = FUN_0001f6d0(piVar3,piVar7,*(undefined4 *)(*piVar7 + uVar6 * 4));
              *(int *)(iVar13 + uVar6 * 4) = iVar1;
              if (iVar1 == 0) goto LAB_000209f0;
              *(int *)(iVar1 + 0x528) = iVar1;
            }
            piVar3[3] = (int)piVar7;
            piVar3[9] = uVar9;
            iVar1 = FUN_0001ee0a(piVar3);
            if (-1 < iVar1) {
              FUN_000337a0(3,"Add interface \'%s\'",**(undefined4 **)piVar3[3]);
              return 0;
            }
            goto LAB_000207a8;
          }
        }
        else {
          piVar3[10] = 0;
        }
        goto LAB_000208e4;
      }
    }
  }
  FUN_000337a0(5,"%s: Failed to allocate memory for configuration","hostapd_add_iface");
  if (piVar7 == (int *)0x0) goto LAB_000207a8;
  goto LAB_000208a4;
LAB_000209f0:
  while (uVar6 != 0) {
    uVar6 = uVar6 - 1;
    free(*(void **)(piVar3[10] + uVar6 * 4));
    *(undefined4 *)(piVar3[10] + uVar6 * 4) = 0;
  }
  free((void *)piVar3[10]);
  piVar3[10] = 0;
LAB_000208e4:
  FUN_000337a0(5,"%s: Failed to allocate memory for hostapd","hostapd_add_iface");
LAB_000208a4:
  FUN_00026b8a(piVar7);
LAB_000207a8:
  if (piVar3[10] != 0) {
    for (uVar6 = 0; uVar6 < (uint)piVar3[9]; uVar6 = uVar6 + 1) {
      pvVar4 = *(void **)(piVar3[10] + uVar6 * 4);
      if (pvVar4 != (void *)0x0) {
        if ((*piVar3 != 0) && (pcVar10 = *(code **)(*piVar3 + 0xc), pcVar10 != (code *)0x0)) {
          (*pcVar10)(pvVar4);
        }
        FUN_000337a0(2,"%s: free hapd %p (%s)","hostapd_add_iface",
                     *(undefined4 *)(piVar3[10] + uVar6 * 4),*(undefined4 *)((int)pvVar4 + 8));
        FUN_0001f530(pvVar4);
        free(pvVar4);
        *(undefined4 *)(piVar3[10] + uVar6 * 4) = 0;
      }
    }
    free((void *)piVar3[10]);
    piVar3[10] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 4) = 0;
  FUN_0001f60c(piVar3);
  return 0xffffffff;
}
