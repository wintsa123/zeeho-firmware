// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、FUN_4154ad78、FUN_4154e1a8，操作全局量 LAB_4154b27e、LAB_4154b3b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154b1f2
// 地址：0x4154b1f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4154b1f2(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 *__ptr;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short local_432;
  int local_430;
  undefined4 local_42c;
  undefined2 local_428 [514];

  iVar9 = param_1[2];
  iVar8 = *param_1;
  iVar11 = param_1[0xd];
  iVar5 = iVar8 + iVar9 * 2;
  puVar6 = (undefined2 *)param_1[0x10];
  if ((uint)(param_1[3] << 1) < 0x200) {
    __ptr = local_428;
  }
  else {
    __ptr = malloc(param_1[3] << 2);
  }
  iVar12 = 0;
  uVar13 = 1;
  iVar10 = 1;
  *__ptr = *(undefined2 *)(iVar8 + iVar9 * 2);
  *puVar6 = 0;
  do {
    if ((uint)param_1[3] <= uVar13) {
      iVar5 = (*(code *)**(undefined4 **)param_1[6])
                        ((undefined4 *)param_1[6],__ptr,iVar10,param_1[0xc],param_1 + 0xb,
                         *(byte *)(param_1 + 5) & 1);
      if (__ptr != local_428) {
        free(__ptr);
      }
      if (iVar5 != 0) {
        FUN_4154ad78(param_1);
      }
      return iVar5 != 0;
    }
    local_432 = 0;
    uVar2 = __ptr[iVar12];
    uVar7 = (uint)uVar2;
    sVar3 = *(short *)(iVar5 + uVar13 * 2);
    iVar8 = iVar10;
    if (sVar3 == 0x5bc) {
      if (uVar7 - 0x5d0 < 0x1b) {
        if ((0xe < (uVar7 - 0x5d7 & 0xffff)) ||
           (-1 < (int)((0x4941U >> (uVar7 - 0x5d7 & 0xff)) << 0x1f))) {
          local_432 = uVar2 - 0xaa0;
          goto LAB_4154b27e;
        }
      }
      else if ((uVar7 + 0x4d6 & 0xffff) < 2) {
        local_432 = uVar2 + 2;
        goto LAB_4154b27e;
      }
LAB_4154b3b4:
      __ptr[iVar10] = 0x25cc;
      *(byte *)(iVar11 + iVar10 * 2) = *(byte *)(iVar11 + iVar10 * 2) & 0xcf | 0x10;
      *(undefined1 *)(iVar11 + iVar10 * 2 + 1) = 0;
      iVar8 = iVar10 + 1;
      iVar12 = iVar10;
    }
    else {
      if (sVar3 == 0x5c1) {
        if (uVar7 == 0x5e9) {
          local_432 = -0x4d6;
        }
        else {
          if (uVar7 != 0xfb49) goto LAB_4154b3b4;
          local_432 = -0x4d4;
        }
      }
      else {
        if (sVar3 != 0x5c2) {
          if (sVar3 == 0x5b7) {
            if (uVar7 == 0x5d0) {
              local_432 = -0x4d2;
              goto LAB_4154b27e;
            }
          }
          else if (sVar3 == 0x5b8) {
            if (uVar7 == 0x5d0) {
              local_432 = -0x4d1;
              goto LAB_4154b27e;
            }
          }
          else if (sVar3 == 0x5b9) {
            if (uVar7 == 0x5d5) {
              local_432 = -0x4b5;
              goto LAB_4154b27e;
            }
          }
          else if (sVar3 == 0x5bf) {
            if (uVar7 == 0x5d1) {
              local_432 = -0x4b4;
            }
            else if (uVar7 == 0x5db) {
              local_432 = -0x4b3;
            }
            else {
              if (uVar7 != 0x5e4) goto LAB_4154b280;
              local_432 = -0x4b2;
            }
            goto LAB_4154b27e;
          }
          goto LAB_4154b280;
        }
        if (uVar7 == 0x5e9) {
          local_432 = -0x4d5;
        }
        else {
          if (uVar7 != 0xfb49) goto LAB_4154b3b4;
          local_432 = -0x4d3;
        }
      }
LAB_4154b27e:
    }
LAB_4154b280:
    iVar10 = iVar8;
    if (local_432 == 0) {
LAB_4154b2a2:
      iVar8 = iVar10 * 2;
      __ptr[iVar10] = *(undefined2 *)(iVar5 + uVar13 * 2);
      FUN_4154e1a8();
      bVar1 = *(byte *)(iVar11 + iVar10 * 2);
      if (local_430 == 0) {
        *(byte *)(iVar11 + iVar10 * 2) = bVar1 & 0xcf | 0x20;
        *(char *)(iVar11 + iVar8 + 1) = (char)local_42c;
      }
      else {
        *(byte *)(iVar11 + iVar10 * 2) = bVar1 & 0xcf | 0x10;
        *(undefined1 *)(iVar11 + iVar8 + 1) = 0;
        uVar7 = (uint)*(ushort *)(iVar5 + uVar13 * 2);
        if (((uVar7 - 0x200b & 0xffff) < 5) || ((uVar7 - 0x2028 & 0xffff) < 7)) {
          cVar4 = '\x01';
        }
        else if (uVar7 - 0x206a < 6) {
          cVar4 = '\x01';
        }
        else {
          cVar4 = '\0';
        }
        *(byte *)(iVar11 + iVar8) = *(byte *)(iVar11 + iVar8) & 0x7f | cVar4 << 7;
        iVar12 = iVar10;
      }
      iVar10 = iVar10 + 1;
    }
    else {
      iVar8 = (**(code **)(*(int *)param_1[6] + 8))((int *)param_1[6],&local_432,1);
      if (iVar8 == 0) {
        local_432 = 0;
        goto LAB_4154b2a2;
      }
      __ptr[iVar12] = local_432;
      if (local_432 == 0) goto LAB_4154b2a2;
    }
    puVar6[uVar13] = (short)iVar12;
    uVar13 = uVar13 + 1;
  } while( true );
}
