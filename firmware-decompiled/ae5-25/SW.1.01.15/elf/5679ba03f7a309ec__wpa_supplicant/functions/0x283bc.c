// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000467fe、cipher、FUN_00046efc、FUN_000467dc，使用字符串 "FT: Invalid group cipher (%d)"，并访问全局量 LAB_00028414，根据条件分支处理。
// 名称：FUN_000283bc
// 地址：0x283bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 *
FUN_000283bc(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,void *param_8,size_t param_9,undefined4 param_10,
            int param_11)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 *__ptr;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 auStack_34 [16];

  *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) & 0xfc;
  iVar15 = param_9 + 199 + *(int *)(param_1 + 0x600);
  __ptr = (undefined1 *)FUN_000252ba(iVar15);
  if (__ptr == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *__ptr = 0x30;
  __ptr[3] = 0;
  __ptr[2] = 1;
  iVar3 = FUN_000467fe(*(undefined4 *)(param_1 + 0x47c));
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x47c);
    pcVar7 = "FT: Invalid group cipher (%d)";
  }
  else {
    uVar4 = FUN_00046efc(2,*(undefined4 *)(param_1 + 0x47c));
    __ptr[9] = 0;
    __ptr[8] = 1;
    __ptr[7] = (char)uVar4;
    __ptr[4] = (char)((uint)uVar4 >> 0x18);
    __ptr[5] = (char)((uint)uVar4 >> 0x10);
    __ptr[6] = (char)((uint)uVar4 >> 8);
    iVar3 = FUN_000467dc(*(undefined4 *)(param_1 + 0x478));
    if (iVar3 != 0) {
      uVar4 = FUN_00046efc(2,*(undefined4 *)(param_1 + 0x478));
      __ptr[0xf] = 0;
      __ptr[0xe] = 1;
      __ptr[0xd] = (char)uVar4;
      __ptr[10] = (char)((uint)uVar4 >> 0x18);
      __ptr[0xb] = (char)((uint)uVar4 >> 0x10);
      __ptr[0xc] = (char)((uint)uVar4 >> 8);
      iVar3 = *(int *)(param_1 + 0x480);
      if (iVar3 == 0x20) {
        __ptr[0x11] = 0xf;
        __ptr[0x12] = 0xac;
        uVar9 = 3;
        __ptr[0x10] = 0;
      }
      else if (iVar3 == 0x1000000) {
        __ptr[0x10] = 0;
        __ptr[0x11] = 0xf;
        __ptr[0x12] = 0xac;
        uVar9 = 0xd;
      }
      else if (iVar3 == 0x40) {
        __ptr[0x10] = 0;
        __ptr[0x11] = 0xf;
        __ptr[0x12] = 0xac;
        uVar9 = 4;
      }
      else {
        if (iVar3 != 0x800) {
          pcVar7 = "FT: Invalid key management type (%d)";
          goto LAB_00028414;
        }
        __ptr[0x10] = 0;
        __ptr[0x11] = 0xf;
        __ptr[0x12] = 0xac;
        uVar9 = 9;
      }
      __ptr[0x13] = uVar9;
      uVar2 = FUN_00044b00(param_1);
      __ptr[0x15] = (char)((ushort)uVar2 >> 8);
      __ptr[0x17] = 0;
      __ptr[0x16] = 1;
      __ptr[0x14] = (char)uVar2;
      puVar8 = (undefined4 *)(__ptr + 0x18);
      puVar11 = param_4;
      do {
        puVar12 = puVar11 + 1;
        *puVar8 = *puVar11;
        puVar8 = puVar8 + 1;
        puVar11 = puVar12;
      } while (puVar12 != param_4 + 4);
      uVar10 = *(uint *)(param_1 + 0x484);
      if (uVar10 == 0x1000) {
        __ptr[0x28] = 0;
        __ptr[0x29] = 0xf;
        __ptr[0x2a] = 0xac;
        uVar9 = 0xc;
LAB_000286c4:
        puVar13 = __ptr + 0x2c;
        __ptr[0x2b] = uVar9;
      }
      else {
        if (uVar10 < 0x1001) {
          if (uVar10 == 0x20) {
            __ptr[0x28] = 0;
            __ptr[0x29] = 0xf;
            __ptr[0x2a] = 0xac;
            uVar9 = 6;
          }
          else {
            if (uVar10 != 0x800) goto LAB_000284de;
            __ptr[0x28] = 0;
            __ptr[0x29] = 0xf;
            __ptr[0x2a] = 0xac;
            uVar9 = 0xb;
          }
          goto LAB_000286c4;
        }
        if (uVar10 == 0x2000) {
          __ptr[0x28] = 0;
          __ptr[0x29] = 0xf;
          __ptr[0x2a] = 0xac;
          uVar9 = 0xd;
          goto LAB_000286c4;
        }
LAB_000284de:
        puVar13 = __ptr + 0x28;
      }
      __ptr[1] = (char)((int)puVar13 - (int)__ptr) + -2;
      iVar15 = FUN_00028380(param_1,puVar13,iVar15 - ((int)puVar13 - (int)__ptr),param_10);
      if (0 < iVar15) {
        puVar13[iVar15] = 0x37;
        uVar10 = *(uint *)(param_1 + 0x480);
        puVar14 = puVar13 + iVar15;
        uVar9 = 0;
        if ((uVar10 & 0xc00) != 0) {
          if (param_3 == (undefined4 *)0x0) {
            uVar9 = 0;
          }
          else if (*(int *)(param_1 + 0x494) - 1U < 2) {
            uVar9 = 1;
          }
          else {
            uVar9 = 0;
          }
        }
        puVar14[2] = uVar9;
        if ((uVar10 & 0x12a0000) == 0) {
          puVar5 = puVar14 + 0x54;
          puVar8 = (undefined4 *)(puVar14 + 0x34);
          puVar11 = (undefined4 *)(param_1 + 0x285);
          do {
            puVar12 = puVar11 + 1;
            *puVar8 = *puVar11;
            puVar8 = puVar8 + 1;
            puVar11 = puVar12;
          } while (puVar12 != (undefined4 *)(param_1 + 0x2a5));
          if (param_3 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)(puVar14 + 0x14);
            puVar11 = param_3;
            do {
              puVar12 = puVar11 + 1;
              *puVar8 = *puVar11;
              puVar8 = puVar8 + 1;
              puVar11 = puVar12;
            } while (puVar12 != param_3 + 8);
          }
        }
        else {
          puVar5 = puVar14 + 0x5c;
          puVar8 = (undefined4 *)(puVar14 + 0x3c);
          puVar11 = (undefined4 *)(param_1 + 0x285);
          do {
            puVar12 = puVar11 + 1;
            *puVar8 = *puVar11;
            puVar8 = puVar8 + 1;
            puVar11 = puVar12;
          } while (puVar12 != (undefined4 *)(param_1 + 0x2a5));
          if (param_3 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)(puVar14 + 0x1c);
            puVar11 = param_3;
            do {
              puVar12 = puVar11 + 1;
              *puVar8 = *puVar11;
              puVar8 = puVar8 + 1;
              puVar11 = puVar12;
            } while (puVar12 != param_3 + 8);
          }
        }
        puVar6 = puVar5;
        if (param_5 != 0) {
          *puVar5 = 1;
          puVar5[1] = 6;
          puVar6 = puVar5 + 8;
          *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_1 + 0x604);
          *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(param_1 + 0x608);
        }
        *puVar6 = 3;
        puVar6[1] = (char)*(undefined4 *)(param_1 + 0x600);
        memcpy(puVar6 + 2,(void *)(param_1 + 0x5ce),*(size_t *)(param_1 + 0x600));
        puVar6 = puVar6 + 2 + *(int *)(param_1 + 0x600);
        puVar14[1] = ((char)puVar6 - ((char)puVar14 + '\x01')) + -1;
        puVar5 = puVar6;
        if (param_8 != (void *)0x0) {
          puVar5 = puVar6 + param_9;
          memcpy(puVar6,param_8,param_9);
        }
        if (param_11 == 0) {
          iVar15 = FUN_00044eb0(param_1,auStack_34,10);
          if (iVar15 < 0) goto LAB_0002841a;
        }
        else {
          iVar15 = 0;
        }
        if (param_5 != 0) {
          cVar1 = FUN_000c389c(param_8,param_9);
          if (iVar15 == 0) {
            cVar1 = cVar1 + '\x03';
          }
          else {
            cVar1 = cVar1 + '\x04';
          }
          puVar14[3] = cVar1;
          if (iVar15 == 0) {
            puVar6 = (undefined1 *)0x0;
          }
          else {
            puVar6 = auStack_34;
          }
          iVar15 = FUN_00045310(param_5,param_6,param_1 + 0x44d,param_7,5,puVar13,5,puVar14,
                                (byte)puVar14[1] + 2,__ptr,(byte)__ptr[1] + 2,param_8,param_9,puVar6
                                ,iVar15,puVar14 + 4);
          if (iVar15 < 0) {
            FUN_000204c8(3,"FT: Failed to calculate MIC");
            goto LAB_0002841a;
          }
        }
        *param_2 = (int)puVar5 - (int)__ptr;
        return __ptr;
      }
      goto LAB_0002841a;
    }
    iVar3 = *(int *)(param_1 + 0x478);
    pcVar7 = "FT: Invalid pairwise cipher (%d)";
  }
LAB_00028414:
  FUN_000204c8(4,pcVar7,iVar3);
LAB_0002841a:
  free(__ptr);
  return (undefined1 *)0x0;
}
