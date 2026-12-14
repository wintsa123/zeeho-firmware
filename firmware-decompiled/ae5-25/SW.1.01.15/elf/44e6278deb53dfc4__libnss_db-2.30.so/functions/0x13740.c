// 功能：实现 _nss_db_initgroups_dyn：处理相关业务逻辑；调用 FUN_0001393c、coprocessor_movefromRt、strlen、FUN_00013ab4、FUN_00013d44，使用字符串 "/var/db/group.db"，并访问全局量 LAB_0001382e，根据条件分支处理。
// 名称：_nss_db_initgroups_dyn
// 地址：0x13740
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_initgroups_dyn
              (char *param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5,
              int param_6,undefined4 *param_7)

{
  char *pcVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  size_t __n;
  undefined4 uVar5;
  ushort **ppuVar6;
  ulong uVar7;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar8;
  int iVar9;
  byte *__s1;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  void *__ptr;
  uint uVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_48;
  byte *local_34;
  int local_30;
  undefined4 uStack_2c;

  iVar10 = 0;
  local_30 = 0;
  uStack_2c = 0;
  iVar4 = FUN_0001393c("/var/db/group.db");
  iVar11 = local_30;
  if (iVar4 != 1) {
    puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_7 = *puVar8;
    return iVar4;
  }
  if (*(int *)(local_30 + 4) != 0) {
    iVar4 = local_30;
    do {
      pcVar1 = (char *)(iVar4 + 0x20);
      iVar4 = iVar4 + 0x20;
      if (*pcVar1 == ':') {
        iVar9 = *(int *)(local_30 + 8);
        iVar4 = local_30 + iVar10 * 0x20;
        iVar10 = *(int *)(local_30 + iVar10 * 0x20 + 0x28);
        __n = strlen(param_1);
        iVar10 = iVar10 + iVar11;
        uVar5 = FUN_00013ab4(param_1);
        uVar15 = *(uint *)(iVar4 + 0x24);
        FUN_00013d44(uVar5,uVar15);
        FUN_00013d44(uVar5,uVar15 - 2);
        iVar4 = *(int *)(iVar10 + extraout_r1 * 4);
        uVar16 = extraout_r1;
        goto joined_r0x000137e0;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != *(int *)(local_30 + 4));
  }
  local_48 = -1;
LAB_0001382e:
  FUN_000139ac(&local_30);
  return local_48;
joined_r0x000137e0:
  if (iVar4 == -1) goto LAB_0001382a;
  ppuVar6 = __ctype_b_loc();
  puVar12 = *ppuVar6;
  pbVar14 = (byte *)(iVar11 + iVar4 + iVar9);
  do {
    __s1 = pbVar14;
    pbVar14 = __s1 + 1;
  } while ((int)((uint)puVar12[*__s1] << 0x1f) < 0);
  iVar4 = strncmp((char *)__s1,param_1,__n);
  if ((iVar4 == 0) && ((int)((uint)puVar12[__s1[__n]] << 0x1f) < 0)) {
    pbVar14 = __s1 + __n + 1;
    uVar16 = (uint)__s1[__n + 1];
    uVar3 = puVar12[uVar16];
    while ((int)((uint)uVar3 << 0x1f) < 0) {
      pbVar14 = pbVar14 + 1;
      uVar16 = (uint)*pbVar14;
      uVar3 = puVar12[uVar16];
    }
    local_48 = 1;
    if (uVar16 == 0) goto LAB_0001382e;
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __ptr = (void *)*param_5;
    do {
      *piVar13 = 0;
      uVar7 = strtoul((char *)pbVar14,(char **)&local_34,10);
      bVar2 = *local_34;
      if (bVar2 != 0x2c && bVar2 != 0) break;
      pbVar14 = local_34;
      if (bVar2 != 0) {
        pbVar14 = local_34 + 1;
      }
      if (uVar7 == 0xffffffff) {
        if (*piVar13 != 0x22) {
          iVar11 = *param_3;
          if (iVar11 == *param_4) goto LAB_000138e6;
          goto LAB_00013892;
        }
      }
      else {
        iVar11 = *param_3;
        if (iVar11 == *param_4) {
LAB_000138e6:
          if (param_6 < 1) {
            iVar4 = iVar11 << 1;
          }
          else {
            if (iVar11 == param_6) break;
            iVar4 = iVar11 * 2;
            if (param_6 <= iVar11 * 2) {
              iVar4 = param_6;
            }
          }
          __ptr = realloc(__ptr,iVar4 << 2);
          if (__ptr == (void *)0x0) {
            local_48 = -2;
            *param_7 = 0xc;
            break;
          }
          *param_5 = __ptr;
          *param_4 = iVar4;
          iVar11 = *param_3;
        }
LAB_00013892:
        *(ulong *)((int)__ptr + iVar11 * 4) = uVar7;
        *param_3 = iVar11 + 1;
      }
    } while (*pbVar14 != 0);
    goto LAB_0001382e;
  }
  uVar16 = uVar16 + extraout_r1_00 + 1;
  if (uVar15 <= uVar16) {
    uVar16 = uVar16 - uVar15;
  }
  iVar4 = *(int *)(iVar10 + uVar16 * 4);
  goto joined_r0x000137e0;
LAB_0001382a:
  local_48 = 0;
  goto LAB_0001382e;
}
