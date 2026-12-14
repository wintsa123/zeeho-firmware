// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、operator_new__、memset、__aeabi_idiv、FUN_41bade4c，操作全局量 LAB_41bac178、LAB_41bac274，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bac158
// 地址：0x41bac158
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bac158(int param_1,uint param_2)

{
  void *__ptr;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int *__s;
  int local_438;
  int local_42c [255];
  undefined4 local_30;
  undefined4 local_2c;

  if (param_2 == 0) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = malloc(param_2 << 4);
    if (0x1ffffffe < param_2) {
      uVar1 = 0xffffffff;
      goto LAB_41bac178;
    }
  }
  uVar1 = param_2 << 2;
LAB_41bac178:
  pvVar2 = operator_new__(uVar1);
  __s = local_42c;
  memset(__s,0,0x404);
  iVar4 = *(int *)(param_1 + 4);
  iVar15 = 1;
  iVar12 = iVar4;
  while (iVar15 < (int)param_2) {
    iVar7 = iVar15 + 1;
    iVar3 = ((int *)(param_1 + 4))[iVar15 * 4];
    if (iVar3 <= iVar4) {
      iVar4 = iVar3;
    }
    iVar15 = iVar7;
    if (iVar12 < iVar3) {
      iVar12 = iVar3;
    }
  }
  for (iVar15 = 0; iVar15 < (int)param_2; iVar15 = iVar15 + 1) {
    iVar3 = __aeabi_idiv((iVar12 - *(int *)(param_1 + 4 + iVar15 * 0x10)) * 0x100,
                         (iVar12 - iVar4) + 1);
    iVar7 = __s[iVar3];
    *(int *)((int)pvVar2 + iVar15 * 4) = iVar3;
    __s[iVar3] = iVar7 + 1;
  }
  iVar4 = 1;
  piVar11 = __s;
  do {
    iVar4 = iVar4 + 1;
    iVar15 = *piVar11;
    piVar14 = piVar11 + 1;
    piVar11 = piVar11 + 1;
    *piVar11 = *piVar14 + iVar15;
  } while (iVar4 != 0x100);
  local_2c = local_30;
  for (iVar4 = 0; iVar4 < (int)param_2; iVar4 = iVar4 + 1) {
    iVar15 = *(int *)((int)pvVar2 + iVar4 * 4);
    iVar12 = __s[iVar15];
    __s[iVar15] = iVar12 + -1;
    puVar8 = (undefined4 *)(param_1 + iVar4 * 0x10);
    puVar13 = (undefined4 *)((int)__ptr + (iVar12 + -1) * 0x10);
    uVar5 = puVar8[1];
    uVar6 = puVar8[2];
    uVar9 = puVar8[3];
    *puVar13 = *puVar8;
    puVar13[1] = uVar5;
    puVar13[2] = uVar6;
    puVar13[3] = uVar9;
  }
  iVar4 = 0;
  local_438 = 1;
  do {
    piVar11 = (int *)((int)__ptr + iVar4 * 0x10);
    for (; iVar4 < __s[1]; iVar4 = iVar4 + 1) {
      puVar8 = (undefined4 *)(param_1 + iVar4 * 0x10);
      for (iVar15 = iVar4; 0 < iVar15; iVar15 = iVar15 + -1) {
        puVar13 = puVar8 + -4;
        iVar12 = FUN_41bade4c(piVar11,puVar13);
        if (iVar12 == 0) {
          if (piVar11[1] <= (int)puVar8[-3]) {
            if (puVar8[-3] == piVar11[1]) {
              iVar12 = puVar8[-4];
              iVar3 = *piVar11;
              goto LAB_41bac274;
            }
            break;
          }
        }
        else {
          iVar12 = piVar11[2];
          iVar3 = puVar8[-2];
LAB_41bac274:
          if (iVar3 <= iVar12) break;
        }
        *puVar8 = *puVar13;
        puVar8[1] = puVar8[-3];
        puVar8[2] = puVar8[-2];
        puVar8[3] = puVar8[-1];
        puVar8 = puVar13;
      }
      iVar12 = *piVar11;
      iVar3 = piVar11[1];
      iVar7 = piVar11[2];
      iVar10 = piVar11[3];
      piVar14 = (int *)(param_1 + iVar15 * 0x10);
      piVar11 = piVar11 + 4;
      *piVar14 = iVar12;
      piVar14[1] = iVar3;
      piVar14[2] = iVar7;
      piVar14[3] = iVar10;
    }
    __s = __s + 1;
    local_438 = local_438 + 1;
    if (local_438 == 0x101) {
      operator_delete__(pvVar2);
      if (__ptr == (void *)0x0) {
        return;
      }
      free(__ptr);
      return;
    }
  } while( true );
}
