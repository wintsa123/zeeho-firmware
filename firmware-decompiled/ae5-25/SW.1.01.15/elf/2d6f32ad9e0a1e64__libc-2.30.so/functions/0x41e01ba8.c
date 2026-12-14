// 功能：实现 fts64_read：查询、读取或获取所需数据；调用 FUN_41e0113c、open、coprocessor_movefromRt、close、free，操作全局量 LAB_41e01c48、LAB_41e01c5c，根据条件分支处理，包含循环遍历。
// 名称：fts64_read
// 地址：0x41e01ba8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void * fts64_read(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  char *__s;
  undefined4 uVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pvVar8 = (void *)*param_1;
  if (pvVar8 == (void *)0x0) {
    return (void *)0x0;
  }
  uVar3 = param_1[0xb];
  if ((uVar3 & 0x200) != 0) {
    return (void *)0x0;
  }
  sVar1 = *(short *)((int)pvVar8 + 0x42);
  *(undefined2 *)((int)pvVar8 + 0x42) = 3;
  if (sVar1 == 1) {
    uVar2 = FUN_41e0113c(uVar3,pvVar8);
    *(undefined2 *)((int)pvVar8 + 0x3e) = uVar2;
    return pvVar8;
  }
  if (sVar1 == 2) {
    if (*(ushort *)((int)pvVar8 + 0x3e) - 0xc < 2) {
      iVar6 = FUN_41e0113c(uVar3,pvVar8,1);
      *(short *)((int)pvVar8 + 0x3e) = (short)iVar6;
      if (iVar6 != 1) {
        return pvVar8;
      }
      if ((param_1[0xb] & 4U) != 0) {
        return pvVar8;
      }
      iVar6 = open(".",0);
      *(int *)((int)pvVar8 + 0x20) = iVar6;
      if (iVar6 < 0) {
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined2 *)((int)pvVar8 + 0x3e) = 7;
        *(undefined4 *)((int)pvVar8 + 0x1c) = *(undefined4 *)((undefined *)0x8 + iVar6);
        return pvVar8;
      }
      *(ushort *)((int)pvVar8 + 0x40) = *(ushort *)((int)pvVar8 + 0x40) | 2;
      return pvVar8;
    }
    if (*(ushort *)((int)pvVar8 + 0x3e) == 1) goto LAB_41e01c48;
  }
  else if (*(short *)((int)pvVar8 + 0x3e) == 1) {
    if (sVar1 == 4) goto LAB_41e01c5c;
LAB_41e01c48:
    if (((int)(uVar3 << 0x19) < 0) &&
       (*(int *)((int)pvVar8 + 0x34) != param_1[5] || *(int *)((int)pvVar8 + 0x30) != param_1[4])) {
LAB_41e01c5c:
      if ((int)((uint)*(ushort *)((int)pvVar8 + 0x40) << 0x1e) < 0) {
        close(*(int *)((int)pvVar8 + 0x20));
      }
      pvVar10 = (void *)param_1[1];
      if ((void *)param_1[1] != (void *)0x0) {
        do {
          pvVar9 = *(void **)((int)pvVar10 + 8);
          free(pvVar10);
          pvVar10 = pvVar9;
        } while (pvVar9 != (void *)0x0);
        param_1[1] = 0;
      }
      *(undefined2 *)((int)pvVar8 + 0x3e) = 6;
      return pvVar8;
    }
    pvVar10 = (void *)param_1[1];
    if (pvVar10 == (void *)0x0) {
LAB_41e01c9a:
      pvVar10 = (void *)FUN_41e013c4(param_1,3);
      param_1[1] = (int)pvVar10;
      if (pvVar10 == (void *)0x0) {
        if (param_1[0xb] << 0x16 < 0) {
          return (void *)0x0;
        }
        return pvVar8;
      }
    }
    else {
      if ((int)(uVar3 << 0x17) < 0) {
        param_1[0xb] = uVar3 & 0xfffffeff;
        do {
          pvVar9 = *(void **)((int)pvVar10 + 8);
          free(pvVar10);
          pvVar10 = pvVar9;
        } while (pvVar9 != (void *)0x0);
        param_1[1] = 0;
        goto LAB_41e01c9a;
      }
      if (-1 < (int)(uVar3 << 0x1d)) {
        iVar6 = FUN_41e012d4((int)pvVar8 + 0x28,(int)pvVar8 + 0x30,0xffffffff,
                             *(undefined4 *)((int)pvVar8 + 0x14));
        if (iVar6 == 0) {
          pvVar10 = (void *)param_1[1];
        }
        else {
          iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(ushort *)((int)pvVar8 + 0x40) = *(ushort *)((int)pvVar8 + 0x40) | 1;
          *(undefined4 *)((int)pvVar8 + 0x1c) = *(undefined4 *)((undefined *)0x8 + iVar6);
          pvVar10 = (void *)param_1[1];
          if (pvVar10 != (void *)0x0) {
            pvVar8 = pvVar10;
            do {
              *(undefined4 *)((int)pvVar8 + 0x14) =
                   *(undefined4 *)(*(int *)((int)pvVar8 + 4) + 0x14);
              pvVar8 = *(void **)((int)pvVar8 + 8);
            } while (pvVar8 != (void *)0x0);
          }
        }
      }
    }
    *param_1 = (int)pvVar10;
    param_1[1] = 0;
    goto LAB_41e01d74;
  }
  do {
    pvVar10 = *(void **)((int)pvVar8 + 8);
    if (pvVar10 == (void *)0x0) {
      pvVar10 = *(void **)((int)pvVar8 + 4);
      *param_1 = (int)pvVar10;
      free(pvVar8);
      if (*(short *)((int)pvVar10 + 0x3c) == -1) {
        free(pvVar10);
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar6) = 0;
        *param_1 = 0;
        return (void *)0x0;
      }
      *(undefined1 *)(param_1[6] + (uint)*(ushort *)((int)pvVar10 + 0x24)) = 0;
      if (*(short *)((int)pvVar10 + 0x3c) == 0) {
        if (param_1[0xb] << 0x1d < 0) goto LAB_41e01c24;
        iVar6 = fchdir(param_1[7]);
      }
      else {
        if ((int)((uint)*(ushort *)((int)pvVar10 + 0x40) << 0x1e) < 0) {
          if ((-1 < param_1[0xb] << 0x1d) &&
             (iVar6 = fchdir(*(int *)((int)pvVar10 + 0x20)), iVar6 != 0)) {
            iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            uVar11 = *(undefined4 *)((undefined *)0x8 + iVar6);
            close(*(int *)((int)pvVar10 + 0x20));
            param_1[0xb] = param_1[0xb] | 0x200;
            *(undefined4 *)((undefined *)0x8 + iVar6) = uVar11;
            return (void *)0x0;
          }
          close(*(int *)((int)pvVar10 + 0x20));
          goto LAB_41e01c24;
        }
        if (((int)((uint)*(ushort *)((int)pvVar10 + 0x40) << 0x1f) < 0) ||
           (param_1[0xb] << 0x1d < 0)) goto LAB_41e01c24;
        iVar6 = FUN_41e012d4(*(int *)((int)pvVar10 + 4) + 0x28,*(int *)((int)pvVar10 + 4) + 0x30,
                             0xffffffff,&DAT_41e46fd8);
      }
      if (iVar6 != 0) {
        param_1[0xb] = param_1[0xb] | 0x200;
        return (void *)0x0;
      }
LAB_41e01c24:
      if (*(int *)((int)pvVar10 + 0x1c) == 0) {
        uVar2 = 6;
      }
      else {
        uVar2 = 7;
      }
      *(undefined2 *)((int)pvVar10 + 0x3e) = uVar2;
      return pvVar10;
    }
    *param_1 = (int)pvVar10;
    free(pvVar8);
    if (*(short *)((int)pvVar10 + 0x3c) == 0) {
      if (((param_1[0xb] & 4U) == 0) && (iVar6 = fchdir(param_1[7]), iVar6 != 0)) {
        param_1[0xb] = param_1[0xb] | 0x200;
        return (void *)0x0;
      }
      __s = (char *)((int)pvVar10 + 0x48);
      pvVar8 = (void *)param_1[6];
      *(ushort *)((int)pvVar10 + 0x24) = *(ushort *)((int)pvVar10 + 0x26);
      memmove(pvVar8,__s,*(ushort *)((int)pvVar10 + 0x26) + 1);
      pcVar4 = rindex(__s,0x2f);
      if ((pcVar4 != (char *)0x0) && ((__s != pcVar4 || (*(char *)((int)pvVar10 + 0x49) != '\0'))))
      {
        sVar5 = strlen(pcVar4 + 1);
        memmove(__s,pcVar4 + 1,sVar5 + 1);
        *(short *)((int)pvVar10 + 0x26) = (short)sVar5;
      }
      iVar6 = *(int *)((int)pvVar10 + 0x34);
      iVar7 = param_1[6];
      *(int *)((int)pvVar10 + 0x14) = iVar7;
      *(int *)((int)pvVar10 + 0x18) = iVar7;
      param_1[4] = *(int *)((int)pvVar10 + 0x30);
      param_1[5] = iVar6;
      return pvVar10;
    }
    pvVar8 = pvVar10;
  } while (*(short *)((int)pvVar10 + 0x42) == 4);
  if (*(short *)((int)pvVar10 + 0x42) == 2) {
    iVar6 = FUN_41e0113c(param_1[0xb],pvVar10,1);
    *(short *)((int)pvVar10 + 0x3e) = (short)iVar6;
    if ((iVar6 == 1) && ((param_1[0xb] & 4U) == 0)) {
      iVar6 = open(".",0);
      *(int *)((int)pvVar10 + 0x20) = iVar6;
      if (iVar6 < 0) {
        iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined2 *)((int)pvVar10 + 0x3e) = 7;
        *(undefined4 *)((int)pvVar10 + 0x1c) = *(undefined4 *)((undefined *)0x8 + iVar6);
      }
      else {
        *(ushort *)((int)pvVar10 + 0x40) = *(ushort *)((int)pvVar10 + 0x40) | 2;
      }
    }
    *(undefined2 *)((int)pvVar10 + 0x42) = 3;
  }
LAB_41e01d74:
  iVar6 = param_1[6];
  uVar3 = (uint)*(ushort *)(*(int *)((int)pvVar10 + 4) + 0x24);
  if (*(char *)(*(int *)(*(int *)((int)pvVar10 + 4) + 0x18) + uVar3 + -1) == '/') {
    uVar3 = uVar3 - 1;
  }
  *(undefined1 *)(iVar6 + uVar3) = 0x2f;
  memmove((void *)(iVar6 + uVar3 + 1),(void *)((int)pvVar10 + 0x48),
          *(ushort *)((int)pvVar10 + 0x26) + 1);
  return pvVar10;
}
