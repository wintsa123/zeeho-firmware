// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000160f6、LAB_00016380，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001602e
// 地址：0x1602e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_0001602e(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint local_34;

  puVar4 = (uint *)(param_1 + 0x16bc);
  iVar5 = 0;
  puVar6 = (ushort *)(param_1 + 0x16b8);
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar11 = 3;
    iVar9 = 0x8a;
  }
  else {
    iVar11 = 4;
    iVar9 = 7;
  }
  iVar14 = 0;
  uVar10 = 0xffffffff;
  local_34 = (uint)*(ushort *)(param_2 + 2);
  do {
    if (param_3 < iVar14) {
      return;
    }
    uVar13 = (uint)*(ushort *)(param_2 + 6 + iVar14 * 4);
    iVar7 = iVar5 + 1;
    if (iVar7 < iVar9) {
      if (local_34 != uVar13) {
        if (iVar11 <= iVar7) goto LAB_000160f6;
        iVar5 = param_1 + local_34 * 4;
        do {
          uVar1 = *(ushort *)(iVar5 + 0xa7c);
          uVar12 = *puVar4;
          uVar10 = (uint)*(ushort *)(iVar5 + 0xa7e);
          uVar2 = uVar1 << (uVar12 & 0xff) | *puVar6;
          *puVar6 = uVar2;
          if ((int)(0x10 - uVar10) < (int)uVar12) {
            iVar11 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar2;
            iVar11 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)(*puVar6 >> 8);
            uVar10 = (uVar10 - 0x10) + *puVar4;
            *puVar6 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar4 & 0xff));
          }
          else {
            uVar10 = uVar10 + uVar12;
          }
          iVar7 = iVar7 + -1;
          *puVar4 = uVar10;
        } while (iVar7 != 0);
        if (uVar13 != 0) goto LAB_00016380;
        goto LAB_00016200;
      }
      iVar5 = iVar7;
      local_34 = uVar10;
    }
    else {
LAB_000160f6:
      uVar12 = *puVar4;
      uVar1 = *puVar6;
      if (local_34 == 0) {
        if (10 < iVar7) {
          uVar2 = *(ushort *)(param_1 + 0xac4);
          uVar10 = (uint)*(ushort *)(param_1 + 0xac6);
          uVar1 = uVar2 << (uVar12 & 0xff) | uVar1;
          *puVar6 = uVar1;
          if ((int)(0x10 - uVar10) < (int)uVar12) {
            iVar11 = *(int *)(param_1 + 0x14);
            uVar10 = uVar10 - 0x10;
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar1;
            iVar11 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)(*puVar6 >> 8);
            uVar12 = *puVar4;
            *puVar6 = (ushort)((int)(uint)uVar2 >> (0x10 - uVar12 & 0xff));
          }
          *puVar4 = uVar10 + uVar12;
          uVar10 = *puVar4;
          if ((int)uVar10 < 10) {
            uVar12 = uVar10 + 7;
            *puVar6 = *puVar6 | (ushort)((iVar5 - 10U & 0xffff) << (uVar10 & 0xff));
            goto LAB_000162ca;
          }
          uVar12 = iVar5 - 10U & 0xffff;
          uVar1 = (ushort)(uVar12 << (uVar10 & 0xff)) | *puVar6;
          iVar5 = *(int *)(param_1 + 0x14);
          *puVar6 = uVar1;
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar1;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar6 >> 8);
          uVar10 = *puVar4 - 9;
          *puVar6 = (ushort)((int)uVar12 >> (0x10 - *puVar4 & 0xff));
          goto LAB_000161f6;
        }
        uVar10 = (uint)*(ushort *)(param_1 + 0xac2);
        uVar2 = *(ushort *)(param_1 + 0xac0);
        uVar3 = uVar2 << (uVar12 & 0xff);
        if ((int)(0x10 - uVar10) < (int)uVar12) {
          uVar3 = uVar3 | uVar1;
          iVar11 = *(int *)(param_1 + 0x14);
          uVar10 = uVar10 - 0x10;
          *puVar6 = uVar3;
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar3;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)(*puVar6 >> 8);
          uVar12 = *puVar4;
          *puVar6 = (ushort)((int)(uint)uVar2 >> (0x10 - uVar12 & 0xff));
        }
        else {
          *puVar6 = uVar3 | uVar1;
        }
        *puVar4 = uVar10 + uVar12;
        uVar10 = *puVar4;
        if (0xd < (int)uVar10) {
          uVar12 = iVar5 - 2U & 0xffff;
          uVar1 = (ushort)(uVar12 << (uVar10 & 0xff)) | *puVar6;
          iVar5 = *(int *)(param_1 + 0x14);
          *puVar6 = uVar1;
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar1;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar6 >> 8);
          uVar10 = *puVar4 - 0xd;
          *puVar6 = (ushort)((int)uVar12 >> (0x10 - *puVar4 & 0xff));
          goto LAB_000161f6;
        }
        uVar12 = uVar10 + 3;
        *puVar6 = *puVar6 | (ushort)((iVar5 - 2U & 0xffff) << (uVar10 & 0xff));
LAB_000162ca:
        *puVar4 = uVar12;
      }
      else {
        if (uVar10 != local_34) {
          iVar11 = param_1 + local_34 * 4;
          uVar2 = *(ushort *)(iVar11 + 0xa7c);
          uVar10 = (uint)*(ushort *)(iVar11 + 0xa7e);
          uVar1 = uVar2 << (uVar12 & 0xff) | uVar1;
          *puVar6 = uVar1;
          if ((int)(0x10 - uVar10) < (int)uVar12) {
            iVar11 = *(int *)(param_1 + 0x14);
            uVar10 = uVar10 - 0x10;
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar1;
            iVar11 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)(*puVar6 >> 8);
            uVar12 = *puVar4;
            *puVar6 = (ushort)((int)(uint)uVar2 >> (0x10 - uVar12 & 0xff));
          }
          *puVar4 = uVar10 + uVar12;
          iVar7 = iVar5;
        }
        uVar1 = *(ushort *)(param_1 + 0xabc);
        uVar12 = *puVar4;
        uVar10 = (uint)*(ushort *)(param_1 + 0xabe);
        uVar2 = uVar1 << (uVar12 & 0xff) | *puVar6;
        *puVar6 = uVar2;
        if ((int)(0x10 - uVar10) < (int)uVar12) {
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar2;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar6 >> 8);
          uVar10 = (uVar10 - 0x10) + *puVar4;
          *puVar6 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar4 & 0xff));
        }
        else {
          uVar10 = uVar10 + uVar12;
        }
        *puVar4 = uVar10;
        uVar8 = *puVar4;
        uVar12 = iVar7 - 3U & 0xffff;
        if ((int)uVar8 < 0xf) {
          uVar10 = uVar8 + 2;
          *puVar6 = (ushort)(uVar12 << (uVar8 & 0xff)) | *puVar6;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x14);
          uVar1 = *puVar6 | (ushort)(uVar12 << (uVar8 & 0xff));
          *puVar6 = uVar1;
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar1;
          iVar5 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar5 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)(*puVar6 >> 8);
          uVar10 = *puVar4 - 0xe;
          *puVar6 = (ushort)((int)uVar12 >> (0x10 - *puVar4 & 0xff));
        }
LAB_000161f6:
        *puVar4 = uVar10;
      }
      if (uVar13 == 0) {
LAB_00016200:
        iVar11 = 3;
        iVar9 = 0x8a;
      }
      else if (local_34 == uVar13) {
        iVar11 = 3;
        iVar9 = 6;
      }
      else {
LAB_00016380:
        iVar11 = 4;
        iVar9 = 7;
      }
      iVar5 = 0;
    }
    iVar14 = iVar14 + 1;
    uVar10 = local_34;
    local_34 = uVar13;
  } while( true );
}
