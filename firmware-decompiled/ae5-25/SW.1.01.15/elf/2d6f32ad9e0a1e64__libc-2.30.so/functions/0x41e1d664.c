// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、malloc、mempcpy、free、strncasecmp，使用字符串 "SUCCESS"，并访问全局量 LAB_41e1d72c，根据条件分支处理。
// 名称：FUN_41e1d664
// 地址：0x41e1d664
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1d664(byte *param_1)

{
  ushort uVar1;
  undefined4 *__ptr;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = local_2c;
  iVar6 = *(int *)((undefined *)0x14 + iVar6);
  while( true ) {
    uVar10 = (uint)*param_1;
    uVar7 = (uint)*(ushort *)(iVar6 + uVar10 * 2);
    puVar12 = __ptr;
    if (-1 < (int)(uVar7 << 0x12)) break;
LAB_41e1d72c:
    param_1 = param_1 + 1;
  }
LAB_41e1d6a2:
  if (uVar10 == 0) {
    return local_2c[0];
  }
  pbVar11 = param_1;
  while (((uint)(uVar10 != 0x5b) & (uVar7 ^ 0x2000) >> 0xd) != 0) {
    pbVar11 = pbVar11 + 1;
    uVar10 = (uint)*pbVar11;
    if (uVar10 == 0) break;
    uVar7 = (uint)*(ushort *)(iVar6 + uVar10 * 2);
  }
  if (param_1 == pbVar11) {
    return local_2c[0];
  }
  __ptr = malloc(((int)pbVar11 - (int)param_1) + 0x21);
  if (__ptr == (undefined4 *)0x0) {
    return local_2c[0];
  }
  puVar2 = mempcpy(__ptr + 8,param_1,(int)pbVar11 - (int)param_1);
  uVar7 = (uint)*pbVar11;
  *puVar2 = 0;
  uVar1 = *(ushort *)(iVar6 + uVar7 * 2);
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  *__ptr = 0;
  __ptr[4] = 1;
  __ptr[5] = 1;
  param_1 = pbVar11;
  while ((int)((uint)uVar1 << 0x12) < 0) {
    param_1 = param_1 + 1;
    uVar7 = (uint)*param_1;
    uVar1 = *(ushort *)(iVar6 + uVar7 * 2);
  }
  if (uVar7 == 0x5b) {
    do {
      param_1 = param_1 + 1;
      uVar7 = (uint)*param_1;
      if (uVar7 == 0) break;
    } while ((int)((uint)*(ushort *)(iVar6 + uVar7 * 2) << 0x12) < 0);
    do {
      uVar10 = uVar7;
      if (uVar7 == 0x21) {
        pbVar11 = param_1 + 1;
        param_1 = param_1 + 1;
        uVar10 = (uint)*pbVar11;
      }
      if (uVar10 == 0) {
LAB_41e1d88e:
        free(__ptr);
        return local_2c[0];
      }
      pbVar11 = param_1;
      do {
        if (((uint)((uVar10 - 0x3d & 0xdf) != 0) &
            (*(ushort *)(iVar6 + (short)uVar10 * 2) ^ 0x2000) >> 0xd) == 0) break;
        pbVar11 = pbVar11 + 1;
        uVar10 = (uint)*pbVar11;
      } while (uVar10 != 0);
      if ((int)pbVar11 - (int)param_1 == 7) {
        iVar4 = strncasecmp((char *)param_1,"SUCCESS",7);
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = strncasecmp((char *)param_1,"UNAVAIL",7);
          if (iVar4 != 0) goto LAB_41e1d88e;
          iVar4 = -1;
        }
      }
      else {
        if ((int)pbVar11 - (int)param_1 != 8) goto LAB_41e1d88e;
        iVar3 = strncasecmp((char *)param_1,"NOTFOUND",8);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = strncasecmp((char *)param_1,"TRYAGAIN",8);
          if (iVar4 != 0) goto LAB_41e1d88e;
          iVar4 = -2;
        }
      }
      uVar10 = (uint)*pbVar11;
      uVar1 = *(ushort *)(iVar6 + uVar10 * 2);
      while ((int)((uint)uVar1 << 0x12) < 0) {
        pbVar11 = pbVar11 + 1;
        uVar10 = (uint)*pbVar11;
        uVar1 = *(ushort *)(iVar6 + uVar10 * 2);
      }
      if (uVar10 != 0x3d) goto LAB_41e1d88e;
      do {
        pbVar11 = pbVar11 + 1;
        uVar10 = (uint)*pbVar11;
        uVar8 = (uint)*(ushort *)(iVar6 + uVar10 * 2);
      } while ((int)(uVar8 << 0x12) < 0);
      if (uVar10 == 0) goto LAB_41e1d88e;
      param_1 = pbVar11;
      while( true ) {
        uVar8 = ((uVar8 ^ 0x2000) & 0x3fff) >> 0xd;
        if ((uVar10 - 0x3d & 0xdf) == 0) {
          uVar8 = 0;
        }
        if (uVar8 == 0) break;
        param_1 = param_1 + 1;
        uVar10 = (uint)*param_1;
        if (uVar10 == 0) break;
        uVar8 = (uint)*(ushort *)(iVar6 + uVar10 * 2);
      }
      iVar3 = (int)param_1 - (int)pbVar11;
      if (iVar3 == 6) {
        iVar3 = strncasecmp((char *)pbVar11,"RETURN",6);
        if (iVar3 != 0) goto LAB_41e1d88e;
        uVar9 = 1;
      }
      else if (iVar3 == 8) {
        iVar3 = strncasecmp((char *)pbVar11,"CONTINUE",8);
        uVar9 = 0;
        if (iVar3 != 0) goto LAB_41e1d88e;
      }
      else {
        if ((iVar3 != 5) || (iVar3 = strncasecmp((char *)pbVar11,"MERGE",5), iVar3 != 0))
        goto LAB_41e1d88e;
        uVar9 = 2;
      }
      if (uVar7 == 0x21) {
        uVar5 = __ptr[iVar4 + 3];
        __ptr[1] = uVar9;
        __ptr[2] = uVar9;
        __ptr[3] = uVar9;
        __ptr[4] = uVar9;
        __ptr[iVar4 + 3] = uVar5;
      }
      else {
        __ptr[iVar4 + 3] = uVar9;
      }
      uVar7 = (uint)*param_1;
      uVar1 = *(ushort *)(iVar6 + uVar7 * 2);
      while ((int)((uint)uVar1 << 0x12) < 0) {
        param_1 = param_1 + 1;
        uVar7 = (uint)*param_1;
        uVar1 = *(ushort *)(iVar6 + uVar7 * 2);
      }
      if (uVar7 == 0x5d) goto LAB_41e1d8ac;
      uVar7 = (uint)*param_1;
    } while( true );
  }
  goto LAB_41e1d71a;
LAB_41e1d8ac:
  param_1 = param_1 + 1;
LAB_41e1d71a:
  *puVar12 = __ptr;
  uVar10 = (uint)*param_1;
  uVar7 = (uint)*(ushort *)(iVar6 + uVar10 * 2);
  puVar12 = __ptr;
  if ((int)(uVar7 << 0x12) < 0) goto LAB_41e1d72c;
  goto LAB_41e1d6a2;
}
