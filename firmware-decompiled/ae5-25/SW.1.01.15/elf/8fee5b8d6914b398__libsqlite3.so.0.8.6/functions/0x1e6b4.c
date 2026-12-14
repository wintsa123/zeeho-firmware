// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00017998、FUN_00018de8、FUN_0001d698、memcpy，操作全局量 LAB_0001e868、LAB_0001e730，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e6b4
// 地址：0x1e6b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 *
FUN_0001e6b4(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  uint local_38;
  undefined1 auStack_2c [8];

  if (param_2 == (byte *)0x0) {
    local_38 = 0;
  }
  else {
    sVar1 = strlen((char *)param_2);
    local_38 = sVar1 & 0x3fffffff;
  }
  uVar11 = FUN_00017998(param_1 + 0x15c,param_2,auStack_2c);
  pbVar4 = (byte *)((ulonglong)uVar11 >> 0x20);
  if (((int)uVar11 == 0) ||
     (puVar8 = *(undefined1 **)((int)uVar11 + 8), puVar8 == (undefined1 *)0x0)) {
    if (param_5 == 0) {
LAB_0001e868:
      puVar10 = (undefined1 *)0x0;
      goto LAB_0001e730;
    }
  }
  else {
    iVar6 = 0;
    puVar10 = (undefined1 *)0x0;
    do {
      uVar11 = FUN_00018de8(puVar8,param_3,param_4);
      pbVar4 = (byte *)((ulonglong)uVar11 >> 0x20);
      iVar2 = (int)uVar11;
      if (iVar6 < iVar2) {
        puVar10 = puVar8;
      }
      puVar8 = *(undefined1 **)(puVar8 + 8);
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
    } while (puVar8 != (undefined1 *)0x0);
    if (param_5 == 0) {
      if (puVar10 == (undefined1 *)0x0) goto LAB_0001e868;
      if (-1 < *(int *)(param_1 + 0x18) << 10) {
        param_5 = 0;
        goto LAB_0001e842;
      }
LAB_0001e730:
      pbVar4 = (byte *)&DAT_0009a0f8;
      puVar8 = *(undefined1 **)
                (&DAT_0009a118 + ((local_38 + (byte)(&DAT_000842d0)[*param_2]) % 0x17) * 4);
      if (puVar8 == (undefined1 *)0x0) {
        bVar5 = 1;
        goto LAB_0001e836;
      }
      do {
        pbVar4 = *(byte **)(puVar8 + 0x14);
        uVar7 = (uint)*pbVar4;
        if ((uint)(byte)(&DAT_000842d0)[uVar7] == (uint)(byte)(&DAT_000842d0)[*param_2]) {
          pbVar9 = param_2;
          do {
            if (uVar7 == 0) {
              iVar6 = 0;
              do {
                uVar11 = FUN_00018de8(puVar8,param_3,param_4);
                pbVar4 = (byte *)((ulonglong)uVar11 >> 0x20);
                iVar2 = (int)uVar11;
                if (iVar6 < iVar2) {
                  puVar10 = puVar8;
                }
                puVar8 = *(undefined1 **)(puVar8 + 8);
                if (iVar6 < iVar2) {
                  iVar6 = iVar2;
                }
              } while (puVar8 != (undefined1 *)0x0);
              goto LAB_0001e82e;
            }
            pbVar4 = pbVar4 + 1;
            uVar7 = (uint)*pbVar4;
            pbVar9 = pbVar9 + 1;
          } while ((&DAT_000842d0)[uVar7] == (&DAT_000842d0)[*pbVar9]);
        }
        puVar8 = *(undefined1 **)(puVar8 + 0x18);
      } while (puVar8 != (undefined1 *)0x0);
      bVar5 = param_5 & 1;
    }
    else {
LAB_0001e82e:
      if (iVar6 < 6) {
        bVar5 = 1;
      }
      else {
        bVar5 = 0;
      }
LAB_0001e836:
      bVar5 = param_5 & bVar5;
    }
    if (bVar5 == 0) {
      param_5 = param_5 & 1;
      if (puVar10 == (undefined1 *)0x0) {
        return (undefined1 *)0x0;
      }
      goto LAB_0001e842;
    }
  }
  puVar10 = (undefined1 *)FUN_0001d698(param_1,pbVar4,local_38 + 0x1d,0);
  if (puVar10 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *(undefined1 **)(puVar10 + 0x14) = puVar10 + 0x1c;
  *puVar10 = (char)param_3;
  *(short *)(puVar10 + 2) = (short)param_4;
  pvVar3 = memcpy(puVar10 + 0x1c,param_2,local_38 + 1);
  puVar8 = (undefined1 *)FUN_0001e434(param_1 + 0x15c,pvVar3,puVar10);
  if (puVar10 == puVar8) {
    FUN_0001cfe0(param_1,puVar10);
    if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
      FUN_0001d574(param_1);
      return (undefined1 *)0x0;
    }
    return (undefined1 *)0x0;
  }
  *(undefined1 **)(puVar10 + 8) = puVar8;
  param_5 = param_5 & 1;
LAB_0001e842:
  if (*(int *)(puVar10 + 0xc) != 0) {
    param_5 = 1;
  }
  if (param_5 == 0) {
    return (undefined1 *)0x0;
  }
  return puVar10;
}
