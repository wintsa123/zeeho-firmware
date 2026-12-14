// 功能：将 property_entry 数组转换为 property_set 并作为 secondary fwnode 绑定到设备：深拷贝名称、值、字符串数组并登记。
// 名称：device_add_properties
// 地址：0xc058824c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * device_add_properties(undefined4 param_1,int *param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar11;
  int *piVar10;
  int iVar12;
  int iVar13;
  undefined8 uVar14;

  if (param_2 == (int *)0x0) {
    return (undefined4 *)&DAT_ffffffea;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffff4;
  }
  if (*param_2 == 0) {
    uVar14 = __kmalloc(0x18,0x24080c0);
    uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
    puVar2[3] = (int)uVar14;
    if ((int)uVar14 != 0) {
LAB_c05883c2:
      if (puVar2 < (undefined4 *)0xfffff001) {
        puVar2[1] = 4;
        set_secondary_fwnode(param_1,puVar2 + 1);
        *puVar2 = param_1;
        return (undefined4 *)0x0;
      }
      return puVar2;
    }
  }
  else {
    piVar9 = param_2;
    iVar8 = 0;
    do {
      iVar5 = iVar8;
      piVar9 = piVar9 + 6;
      iVar8 = iVar5 + 1;
    } while (*piVar9 != 0);
    uVar3 = iVar5 + 2;
    lVar1 = (ulonglong)uVar3 * 0x18;
    uVar6 = (undefined4)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) == 0) {
      uVar14 = __kmalloc(uVar3 * 0x18,0x24080c0);
      uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar5 = (int)uVar14;
      puVar2[3] = iVar5;
      if (iVar5 != 0) {
        iVar13 = 0;
        while( true ) {
          iVar4 = kstrdup(*param_2,0x24000c0);
          iVar12 = iVar5 + iVar13;
          *(int *)(iVar5 + iVar13) = iVar4;
          if (iVar4 == 0) break;
          if ((char)param_2[2] == '\0') {
            if (*(char *)((int)param_2 + 9) == '\0') {
              iVar5 = param_2[5];
              *(int *)(iVar12 + 0x10) = param_2[4];
              *(int *)(iVar12 + 0x14) = iVar5;
            }
            else {
              iVar5 = kstrdup(param_2[4],0x24000c0);
              *(int *)(iVar12 + 0x10) = iVar5;
              if ((iVar5 == 0) && (param_2[4] != 0)) break;
            }
          }
          else {
            uVar3 = param_2[1];
            if (uVar3 == 0) {
              pset_free_set(puVar2);
              return (undefined4 *)0xffffffc3;
            }
            if (*(char *)((int)param_2 + 9) == '\0') {
              iVar5 = kmemdup(param_2[4],uVar3,0x24000c0);
              *(int *)(iVar12 + 0x10) = iVar5;
              if (iVar5 == 0) break;
            }
            else {
              iVar5 = __kmalloc(uVar3 & 0xfffffffc,0x24080c0);
              *(int *)(iVar12 + 0x10) = iVar5;
              if (iVar5 == 0) break;
              piVar9 = (int *)param_2[4];
              if (uVar3 >> 2 != 0) {
                piVar7 = (int *)(iVar5 + -4);
                piVar10 = piVar9;
                do {
                  piVar11 = piVar10 + 1;
                  iVar5 = kstrdup(*piVar10);
                  piVar7 = piVar7 + 1;
                  *piVar7 = iVar5;
                  if ((iVar5 == 0) && (*piVar10 != 0)) goto LAB_c058837c;
                  piVar10 = piVar11;
                } while (piVar9 + (uVar3 >> 2) != piVar11);
              }
            }
          }
          iVar13 = iVar13 + 0x18;
          *(int *)(iVar12 + 4) = param_2[1];
          *(char *)(iVar12 + 8) = (char)param_2[2];
          *(undefined1 *)(iVar12 + 9) = *(undefined1 *)((int)param_2 + 9);
          if (iVar8 * 0x18 == iVar13) goto LAB_c05883c2;
          iVar5 = puVar2[3];
          param_2 = param_2 + 6;
        }
LAB_c058837c:
        pset_free_set(puVar2);
        return (undefined4 *)&DAT_fffffff4;
      }
    }
    else {
      puVar2[3] = 0;
    }
  }
  kfree(puVar2,uVar6);
  return (undefined4 *)&DAT_fffffff4;
}
