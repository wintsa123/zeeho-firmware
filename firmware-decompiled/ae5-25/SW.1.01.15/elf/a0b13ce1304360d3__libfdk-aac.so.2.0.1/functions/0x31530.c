// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000314d0、FUN_0003089c，操作全局量 UNK_000b8834、UNK_000b8864，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031530
// 地址：0x31530
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00031530(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,undefined4 *param_8,undefined4 *param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  void *__src;
  int iVar9;
  int iVar10;
  int iVar11;

  if (param_3 < 1) {
    return 1;
  }
  param_8[0xf] = param_6;
  param_8[0x10] = (uint)(param_10 != 0);
  if (param_4 == 2) {
    iVar10 = 1;
    param_8[0x11] = 5;
    if (param_1 < 16000) {
      param_8[0x11] = 3;
    }
    uVar1 = 3;
  }
  else {
    iVar10 = 0;
    param_8[0x11] = 0xc;
    if (param_1 < 16000) {
      param_8[0x11] = 10;
    }
    uVar1 = 4;
  }
  param_8[0x12] = uVar1;
  if (param_5 == 0x100) {
    iVar11 = 6;
    iVar2 = 96000;
    puVar7 = &UNK_000b8834;
  }
  else if (param_5 < 0x101) {
    if (param_5 == 0x80) {
      iVar2 = 48000;
      iVar11 = 5;
      puVar7 = &UNK_000b8864;
    }
    else if (param_5 == 0xf0) {
      iVar2 = 96000;
      iVar11 = 6;
      puVar7 = &UNK_000b87b4;
    }
    else {
      if (param_5 != 0x78) goto LAB_00031636;
      iVar2 = 48000;
      iVar11 = 5;
      puVar7 = &UNK_000b888c;
    }
  }
  else if (param_5 == 0x200) {
    iVar2 = 48000;
    iVar11 = 5;
    puVar7 = &UNK_000b880c;
  }
  else if (param_5 < 0x201) {
    if (param_5 != 0x1e0) goto LAB_00031636;
    iVar2 = 48000;
    iVar11 = 5;
    puVar7 = &UNK_000b87e4;
  }
  else {
    if ((param_5 - 0x3c0U & 0xffffffbf) != 0) {
LAB_00031636:
      param_8[0x37] = 0xffffffff;
      return 1;
    }
    iVar11 = 0xc;
    iVar2 = 96000;
    puVar7 = &UNK_000b88b4;
  }
  iVar9 = 0;
  while ((iVar8 = iVar9 + 1, param_2 < iVar2 && (iVar11 != iVar8))) {
    iVar2 = *(int *)(puVar7 + iVar8 * 8);
    iVar9 = iVar8;
  }
  iVar10 = (int)(char)puVar7[iVar10 + iVar9 * 8 + 4];
  param_8[0x37] = iVar10;
  if (iVar10 < 0) {
    return 1;
  }
  if ((int)param_9[1] <= iVar10) {
    iVar10 = param_9[1];
  }
  param_8[0x37] = iVar10;
  iVar2 = param_9[iVar10 + 3];
  param_8[0x38] = iVar2;
  if (param_5 == 0x3c0) {
LAB_0003165e:
    if (param_4 == 2) {
      iVar11 = 0;
      param_8[0x34] = 0;
    }
    else {
      if (param_2 < 0x24af) {
        iVar11 = 2;
      }
      else if (param_2 < 0x495f) {
        iVar11 = 4;
      }
      else {
        iVar11 = 8;
      }
      param_8[0x34] = iVar11;
    }
    iVar11 = param_9[iVar11 + 3];
    uVar3 = iVar2 - iVar11;
    param_8[0x36] = iVar11;
    uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 + 3;
    }
    iVar11 = iVar11 + ((int)uVar4 >> 2);
    if (iVar11 < iVar2) {
      piVar6 = param_9 + iVar10 + 3;
      do {
        piVar6 = piVar6 + -1;
        iVar2 = *piVar6;
        iVar10 = iVar10 + -1;
      } while (iVar11 < iVar2);
    }
    uVar4 = param_8[0x11] - 7;
    param_8[0x33] = iVar10;
    param_8[0x35] = iVar2;
    param_8[7] = uVar4 & ~((int)uVar4 >> 0x1f);
    param_8[6] = param_8[0x11];
    param_8[2] = 0x59d;
    param_8[3] = 0x5dc;
    param_8[8] = 0;
    param_8[9] = 0;
    param_8[10] = 0xffffffff;
    param_8[0xb] = 0xffffffff;
    *param_8 = 1;
    param_8[1] = 1;
    param_8[0xe] = 1;
    if (param_4 != 2) {
      memcpy(param_8 + 0x13,&DAT_000b8934,0x40);
      memcpy(param_8 + 0x23,&DAT_000b8934,0x40);
      return 0;
    }
    memcpy(param_8 + 0x13,&DAT_000b8914,0x20);
    memcpy(param_8 + 0x23,&DAT_000b8914,0x20);
  }
  else {
    if (param_5 < 0x3c1) {
      if ((param_5 - 0x1e0U & 0xffffffdf) == 0) {
        if (param_7 == 0) {
          iVar10 = 8;
        }
        else {
          iVar10 = 0xc;
        }
        piVar6 = (int *)((int)&DAT_000b8974 + iVar10);
        iVar2 = 0;
        __src = (void *)0x0;
        do {
          iVar2 = iVar2 + 1;
          if ((piVar6[-2] <= param_1) && (param_1 <= *piVar6)) {
            __src = (void *)(((uint)(param_3 != 1) * 0x3c - iVar10) + 0x10 + (int)piVar6);
          }
          piVar6 = piVar6 + 0x22;
        } while (iVar2 != 3);
        if (__src == (void *)0x0) {
          param_8[0x10] = 0;
          return 0;
        }
        memcpy(param_8,__src,0x3c);
        iVar10 = FUN_000314d0(*(undefined4 *)((int)__src + 0x10),param_2,*param_9,param_9 + 3);
        uVar5 = *param_9;
        param_8[0x33] = iVar10;
        uVar1 = *(undefined4 *)((int)__src + 0x14);
        param_8[0x35] = param_9[iVar10 + 3];
        iVar10 = FUN_000314d0(uVar1,param_2,uVar5,param_9 + 3);
        uVar1 = *(undefined4 *)((int)__src + 0x30);
        param_8[0x34] = iVar10;
        param_8[0x36] = param_9[iVar10 + 3];
        FUN_0003089c(param_8 + 0x13,param_8[0x11] + 1,param_2,param_5,uVar1);
        FUN_0003089c(param_8 + 0x23,param_8[0x11] + 1,param_2,param_5,
                     *(undefined4 *)((int)__src + 0x34));
        return 0;
      }
    }
    else if (param_5 == 0x400) goto LAB_0003165e;
    param_8[0x10] = 0;
  }
  return 0;
}
