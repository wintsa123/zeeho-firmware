// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8d08、FUN_000671a8、FUN_000a90b0、FUN_0006593c、FUN_00065958，操作全局量 LAB_00067e96、LAB_00067ea2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067dec
// 地址：0x67dec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00067dec(int *param_1,void *param_2,void *param_3,int param_4,int param_5,int *param_6,
                int *param_7,uint param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11
                ,undefined4 param_12)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  void *__src;
  int iVar13;
  void *__dest;
  int iVar14;
  bool bVar15;
  uint local_2c [2];

  local_2c[0] = 0;
  if ((param_1 == (int *)0x0) || (iVar5 = FUN_000a8d08(param_12), iVar5 == 0)) {
    return -0x3e6;
  }
  if (1 < *param_6 - 1U) {
    return -1000;
  }
  *(int **)(param_1[0x232] + 0x16c) =
       param_1 + (uint)*(byte *)((int)param_1 + 0x15b1) * 0x30 + 0x202;
  cVar2 = *(char *)((int)param_1 + (uint)*(byte *)(param_1 + 0x56c) * 0xbfc + 0x991);
  if (*(char *)((int)param_1 + 0x15b5) == '\0') {
    uVar7 = (uint)*(byte *)((int)param_1 + 0x15b1);
    if (param_1[uVar7 + 0x573] == 0) {
      piVar9 = param_1 + uVar7;
      iVar5 = piVar9[0x575];
      uVar10 = 0;
joined_r0x00067fda:
      if (iVar5 != 2) {
        if ((char)param_1[uVar7 * 0x2ff + 0x264] != '\x01') goto LAB_00067e96;
        piVar9[0x575] = 2;
      }
    }
    else {
      iVar5 = FUN_000671a8(param_1);
      if (iVar5 == 0) {
        uVar7 = (uint)*(byte *)((int)param_1 + 0x15b1);
        piVar9 = param_1 + uVar7;
        iVar5 = piVar9[0x575];
        uVar10 = param_1[uVar7 + 0x573];
        goto joined_r0x00067fda;
      }
      bVar1 = *(byte *)((int)param_1 + 0x15b1);
      param_1[bVar1 + 0x575] = 1;
      uVar10 = param_1[bVar1 + 0x573];
LAB_00067e96:
      local_2c[0] = local_2c[0] | 2;
    }
    if (*(char *)((int)param_1 + 0x15b6) != '\0') goto LAB_00067ea2;
LAB_00067ea8:
    if (uVar10 != 0) goto LAB_0006802c;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 0x15b1);
    uVar10 = param_1[bVar1 + 0x573] | 0x100;
    param_1[bVar1 + 0x573] = uVar10;
    iVar5 = 0;
    if (*(char *)((int)param_1 + 0x98d) != '\0') {
      if (param_1[bVar1 + 0x575] < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
    }
    param_1[bVar1 + 0x575] = iVar5;
    param_1[0x574] = 1;
    local_2c[0] = local_2c[0] | 2;
    if (*(char *)((int)param_1 + 0x15b6) != '\0') {
LAB_00067ea2:
      local_2c[0] = local_2c[0] | 1;
      goto LAB_00067ea8;
    }
LAB_0006802c:
    if ((int)(uVar10 << 0x1f) < 0) {
      iVar5 = *param_6;
      if (param_8 < 0x6c41) {
        uVar8 = 0x20;
      }
      else if (param_8 < 0xd883) {
        uVar8 = 0x40;
      }
      else {
        uVar8 = 0x80;
      }
      uVar10 = (uint)*(byte *)(param_1 + 0x263);
      uVar7 = (uint)*(byte *)((int)param_1 + 0x15b5);
      uVar8 = FUN_000a90b0(*param_7,uVar8);
      iVar5 = FUN_0006593c(param_1 + 0x233,param_9,iVar5,param_8,uVar8,uVar10,uVar7);
      if (iVar5 != 0) {
        iVar5 = -1000;
        goto LAB_00067f8a;
      }
      iVar5 = FUN_00065958(param_1 + 0x233,
                           param_1 + (uint)*(byte *)((int)param_1 + 0x15b1) * 0x30 + 0x202);
      if (iVar5 == -0x3d8) {
        param_1[*(byte *)((int)param_1 + 0x15b1) + 0x573] =
             param_1[*(byte *)((int)param_1 + 0x15b1) + 0x573] | 0x80;
        FUN_00065970(param_1[0x232]);
      }
      iVar5 = FUN_000671a8(param_1);
      param_1[*(byte *)((int)param_1 + 0x15b1) + 0x575] = 0;
    }
    else {
      iVar5 = FUN_000671a8(param_1);
    }
    local_2c[0] = local_2c[0] | 2;
    if (iVar5 != 0) goto LAB_00067f8a;
  }
  uVar10 = local_2c[0];
  iVar11 = *param_1;
  iVar5 = -0x3e1;
  cVar3 = *(char *)(iVar11 + 0x28);
  if (cVar3 == '\0') goto LAB_00067f8a;
  iVar14 = param_1[0x232];
  uVar4 = *(ushort *)(iVar11 + 0x2a);
  iVar5 = FUN_000a90b0((uint)uVar4 * *(int *)(iVar14 + 0x68) * param_5);
  if (param_4 < iVar5) {
    iVar5 = -0x3e0;
    goto LAB_00067f8a;
  }
  if (((**(uint **)(iVar14 + 0x16c) & 2) == 0) || (*(byte *)(iVar14 + 0x1cc) < 2)) {
    if (*(char *)((int)param_1 + 0x98e) != '\0') {
      memcpy(param_2,param_3,*param_7 * *param_6 * 2);
      iVar14 = param_1[0x232];
      iVar5 = *param_6;
      *(void **)(*param_1 + 8) = param_2;
      goto LAB_00068178;
    }
    bVar1 = *(byte *)((int)param_1 + 0x15b1);
    uVar8 = 0x3e9;
    param_2 = *(void **)(iVar11 + 8);
    iVar5 = *param_6;
  }
  else {
    iVar6 = FUN_000a90b0(param_5 * (uint)uVar4,cVar3);
    iVar5 = *param_6;
    iVar12 = (iVar6 - param_5) * 2;
    param_2 = (void *)((int)param_3 + iVar12);
    iVar13 = iVar5 + -1;
    *(void **)(iVar11 + 8) = param_2;
    if (-1 < iVar13) {
      __dest = (void *)((int)param_3 + (iVar6 * iVar5 - param_5) * 2);
      __src = (void *)((int)param_3 + iVar13 * param_5 * 2);
      do {
        memmove(__dest,__src,param_5 * 2);
        __src = (void *)((int)__src + param_5 * -2);
        FUN_000a8b30((void *)((int)__dest + (param_5 - iVar6) * 2),iVar12);
        bVar15 = iVar13 != 0;
        __dest = (void *)((int)__dest + iVar6 * -2);
        iVar13 = iVar13 + -1;
      } while (bVar15);
      iVar14 = param_1[0x232];
      iVar5 = *param_6;
      param_2 = *(void **)(*param_1 + 8);
    }
LAB_00068178:
    bVar1 = *(byte *)((int)param_1 + 0x15b1);
    uVar8 = 0x3ea;
    if (*(char *)((int)param_1 + 0x98e) == '\0') {
      uVar8 = 0x3e9;
    }
  }
  iVar5 = FUN_0006665c(iVar14,param_1 + (uint)bVar1 * 0x2ff + 0x264,uVar8,param_2,0,0,param_3,
                       *param_7,local_2c,iVar5,param_12);
  piVar9 = (int *)param_1[0x232];
  *param_6 = piVar9[0x1a];
  if (iVar5 == 0) {
    if ((((int)(local_2c[0] << 0x1e) < 0) && (-1 < (int)(uVar10 << 0x1e))) || (*piVar9 != 0)) {
      bVar1 = *(byte *)((int)param_1 + 0x15b1);
      param_1[bVar1 + 0x573] = param_1[bVar1 + 0x573] | 0x100;
      iVar11 = 0;
      if (*(char *)((int)param_1 + 0x98d) != '\0') {
        if (param_1[bVar1 + 0x575] < 1) {
          iVar11 = 0;
        }
        else {
          iVar11 = 1;
        }
      }
      param_1[bVar1 + 0x575] = iVar11;
      param_1[0x574] = 1;
    }
    if ((-1 < (int)(local_2c[0] << 0x1f)) && (param_1[0x572] != -1)) {
      FUN_00065dd0(piVar9,param_10,param_11,param_12);
    }
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 0x15b1);
    param_1[bVar1 + 0x573] = param_1[bVar1 + 0x573] | 1;
    iVar11 = 0;
    if (*(char *)((int)param_1 + 0x98d) != '\0') {
      if (param_1[bVar1 + 0x575] < 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = 1;
      }
    }
    param_1[bVar1 + 0x575] = iVar11;
    param_1[0x574] = 1;
    *param_7 = 0;
  }
LAB_00067f8a:
  if (cVar2 != '\0') {
    *(undefined1 *)(param_1[0x232] + 0x185) =
         *(undefined1 *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x15b1) * 0xbfc + 0x992);
  }
  return iVar5;
}
