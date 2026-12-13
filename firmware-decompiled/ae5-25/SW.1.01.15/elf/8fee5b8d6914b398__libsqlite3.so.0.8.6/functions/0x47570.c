// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x22 处的操作。
// 名称：FUN_00047570
// 地址：0x47570
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

int FUN_00047570(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  do {
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
    *param_2 = 0;
    if (*(char *)(param_1 + 0x42) == '\x01') {
      iVar5 = param_1 + *(char *)(param_1 + 0x44) * 2;
      iVar8 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
      sVar2 = *(short *)(iVar5 + 0x50);
      uVar3 = sVar2 + 1;
      uVar1 = *(ushort *)(iVar8 + 0x12);
      *(ushort *)(iVar5 + 0x50) = uVar3;
      if (uVar3 < uVar1) {
        if (*(char *)(iVar8 + 4) == '\0') {
          iVar5 = FUN_00042cd8();
          return iVar5;
        }
        return 0;
      }
      *(short *)(iVar5 + 0x50) = sVar2;
    }
    bVar6 = *(byte *)(param_1 + 0x42);
    if (bVar6 != 1) {
      iVar5 = param_1;
      if (2 < bVar6) {
        if (bVar6 == 4) {
          if (*(int *)(param_1 + 0x3c) != 0) {
            return *(int *)(param_1 + 0x3c);
          }
          goto LAB_000474b6;
        }
        iVar5 = FUN_0004703c();
        if (iVar5 != 0) {
          return iVar5;
        }
        bVar6 = *(byte *)(param_1 + 0x42);
        iVar5 = 0;
      }
      if (bVar6 == 0) {
        *param_2 = 1;
        return 0;
      }
      iVar8 = *(int *)(param_1 + 0x3c);
      if (iVar8 != 0) {
        if (0 < iVar8) {
          iVar5 = 0;
        }
        *(undefined1 *)(param_1 + 0x42) = 1;
        if (0 < iVar8) {
          *(int *)(param_1 + 0x3c) = iVar5;
          return iVar5;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
LAB_000474b6:
    iVar7 = (int)*(char *)(param_1 + 0x44);
    iVar8 = iVar7 + 0x1e;
    iVar5 = param_1 + iVar7 * 2;
    iVar9 = *(int *)(param_1 + iVar8 * 4);
    uVar3 = *(short *)(iVar5 + 0x50) + 1;
    uVar1 = *(ushort *)(iVar9 + 0x12);
    *(ushort *)(iVar5 + 0x50) = uVar3;
    if (uVar3 < uVar1) {
      if (*(char *)(iVar9 + 4) != '\0') {
        return 0;
      }
LAB_0004754c:
      iVar5 = FUN_00042cd8(param_1);
      return iVar5;
    }
    if (*(char *)(iVar9 + 4) == '\0') {
      uVar4 = *(uint *)(*(int *)(iVar9 + 0x38) + (uint)*(byte *)(iVar9 + 5) + 8);
      iVar5 = FUN_00042c4c(param_1,uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                   (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18);
      if (iVar5 != 0) {
        return iVar5;
      }
      goto LAB_0004754c;
    }
    do {
      if (iVar7 == 0) {
        *param_2 = 1;
        *(undefined1 *)(param_1 + 0x42) = 0;
        return 0;
      }
      *(char *)(param_1 + 0x44) = (char)iVar7 + -1;
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
      iVar5 = *(int *)(param_1 + iVar8 * 4);
      *(undefined2 *)(param_1 + 0x22) = 0;
      FUN_0004264c(*(undefined4 *)(iVar5 + 0x48));
      iVar7 = (int)*(char *)(param_1 + 0x44);
      iVar8 = iVar7 + 0x1e;
      iVar5 = *(int *)(param_1 + iVar8 * 4);
    } while (*(ushort *)(iVar5 + 0x12) <= *(ushort *)(param_1 + (iVar7 + 0x28) * 2));
    if (*(char *)(iVar5 + 2) == '\0') {
      return 0;
    }
  } while( true );
}
