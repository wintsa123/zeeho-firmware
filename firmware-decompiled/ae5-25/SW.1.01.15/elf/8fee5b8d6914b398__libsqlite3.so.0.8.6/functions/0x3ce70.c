// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018aec、FUN_00031534、FUN_00031504、FUN_0001f9e8、FUN_0001d698，操作全局量 DAT_0007fac0、LAB_0003ceb2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ce70
// 地址：0x3ce70
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0003ce70(int param_1,byte *param_2,uint param_3,int param_4,int *param_5)

{
  bool bVar1;
  double *pdVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  double *local_2c [2];

  bVar7 = *param_2;
  local_2c[0] = (double *)0x0;
  if (bVar7 == 0xa1 || bVar7 == 0x9c) {
    do {
      param_2 = *(byte **)(param_2 + 0xc);
      bVar7 = *param_2;
    } while (bVar7 == 0xa1 || bVar7 == 0x9c);
  }
  if (bVar7 == 0x9d) {
    bVar7 = param_2[0x26];
  }
  if (bVar7 == 0x42) {
    uVar4 = FUN_00018aec(*(undefined4 *)(param_2 + 8),0);
    uVar8 = FUN_0003ce70(param_1,*(undefined4 *)(param_2 + 0xc),param_3,uVar4,param_5);
    if (*param_5 == 0) {
      return uVar8;
    }
    FUN_00031534(*param_5,uVar4,1);
    FUN_00031504(*param_5,param_4,1);
    return uVar8;
  }
  if (bVar7 == 0x9b) {
    param_2 = *(byte **)(param_2 + 0xc);
    bVar7 = *param_2;
    if ((bVar7 & 0xfd) == 0x84) {
      iVar5 = -1;
      puVar9 = &DAT_0007fac0;
      goto LAB_0003ceb2;
    }
LAB_0003cf8a:
    iVar5 = FUN_0003ce70(param_1,param_2,param_3,param_4,local_2c);
    if (iVar5 == 0) {
      uVar8 = 0;
      if (local_2c[0] != (double *)0x0) {
        FUN_0001f9e8(local_2c[0]);
        if ((int)((uint)*(ushort *)(local_2c[0] + 1) << 0x1c) < 0) {
          *local_2c[0] = -*local_2c[0];
        }
        else {
          iVar5 = *(int *)local_2c[0];
          if (*(int *)((int)local_2c[0] + 4) == -0x80000000 && iVar5 == 0) {
            *(ushort *)(local_2c[0] + 1) = *(ushort *)(local_2c[0] + 1) & 0x3e00 | 8;
            *(undefined4 *)local_2c[0] = 0;
            *(undefined4 *)((int)local_2c[0] + 4) = 0x43e00000;
          }
          else {
            *(int *)local_2c[0] = -iVar5;
            *(uint *)((int)local_2c[0] + 4) = -*(int *)((int)local_2c[0] + 4) - (uint)(iVar5 != 0);
          }
        }
        FUN_00031504(local_2c[0],param_4,param_3);
      }
      goto LAB_0003cf5c;
    }
LAB_0003cfcc:
    uVar8 = 0;
LAB_0003cf5c:
    *param_5 = (int)local_2c[0];
    return uVar8;
  }
  iVar5 = 1;
  puVar9 = &DAT_00082190;
LAB_0003ceb2:
  bVar1 = bVar7 == 0x84;
  if (bVar7 == 0x61 || bVar1) {
LAB_0003ced4:
    uVar10 = FUN_0001d698(param_1,iVar5,0x28,0);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    local_2c[0] = (double *)uVar10;
    if (local_2c[0] != (double *)0x0) {
      iVar6 = *(int *)(param_2 + 4);
      *(int *)(local_2c[0] + 4) = param_1;
      *(undefined2 *)(local_2c[0] + 1) = 1;
      if (iVar6 << 0x15 < 0) {
        iVar6 = *(int *)(param_2 + 8);
        *(undefined2 *)(local_2c[0] + 1) = 4;
        *local_2c[0] = (double)((longlong)iVar6 * (longlong)iVar5);
      }
      else {
        iVar5 = FUN_0003c380(param_1,&DAT_0007fa40,puVar9,*(undefined4 *)(param_2 + 8));
        uVar4 = 0;
        if (iVar5 == 0) goto LAB_0003d03e;
        if (local_2c[0] != (double *)0x0) {
          FUN_0002bce4(local_2c[0],iVar5,0xffffffff,1,&LAB_00016d44_1);
        }
      }
      if (bVar7 == 0x86) {
        bVar1 = true;
      }
      if (param_4 != 0x41) {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_00025638(local_2c[0]);
      }
      else {
        FUN_00031504(local_2c[0],param_4,1);
      }
      if ((*(ushort *)(local_2c[0] + 1) & 0xc) != 0) {
        *(ushort *)(local_2c[0] + 1) = *(ushort *)(local_2c[0] + 1) & 0xfffd;
      }
      if (param_3 != 1) {
        uVar8 = *(ushort *)(local_2c[0] + 1) & 2;
        if ((*(ushort *)(local_2c[0] + 1) & 2) == 0) goto LAB_0003cf5c;
        if (*(byte *)((int)local_2c[0] + 10) != param_3) {
          uVar8 = FUN_0002c77c(local_2c[0],param_3);
          goto LAB_0003cf5c;
        }
      }
      goto LAB_0003cfcc;
    }
  }
  else {
    if (bVar7 == 0x86) {
      bVar1 = false;
      goto LAB_0003ced4;
    }
    if (bVar7 == 0x9b) {
      param_2 = *(byte **)(param_2 + 0xc);
      if (param_2 == (byte *)0x0) {
        uVar8 = 0;
        local_2c[0] = (double *)0x0;
        goto LAB_0003cf5c;
      }
      goto LAB_0003cf8a;
    }
    uVar8 = 0;
    if (bVar7 == 0x65) {
      uVar10 = FUN_0001d698(param_1,iVar5,0x28,0);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      local_2c[0] = (double *)uVar10;
      if (local_2c[0] != (double *)0x0) {
        *(int *)(local_2c[0] + 4) = param_1;
        *(undefined2 *)(local_2c[0] + 1) = 1;
        goto LAB_0003cf5c;
      }
    }
    else {
      if (bVar7 != 0x85) {
        local_2c[0] = (double *)0x0;
        goto LAB_0003cf5c;
      }
      uVar10 = FUN_0001d698(param_1,iVar5,0x28,0);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      pdVar2 = (double *)uVar10;
      if (pdVar2 != (double *)0x0) {
        iVar5 = *(int *)(param_2 + 8);
        *(int *)(pdVar2 + 4) = param_1;
        *(undefined2 *)(pdVar2 + 1) = 1;
        local_2c[0] = pdVar2;
        sVar3 = strlen((char *)(iVar5 + 2));
        iVar6 = (sVar3 & 0x3fffffff) - 1;
        uVar4 = FUN_0001d90c(param_1,(char *)(iVar5 + 2),iVar6);
        FUN_0002bce4(pdVar2,uVar4,iVar6 / 2,0,&LAB_00016d44_1);
        goto LAB_0003cf5c;
      }
    }
  }
  local_2c[0] = (double *)0x0;
LAB_0003d03e:
  if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
    FUN_0001d574(param_1,uVar4);
  }
  FUN_00027000(local_2c[0]);
  return 7;
}
