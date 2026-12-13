// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x42 处的操作。
// 名称：FUN_00047474
// 地址：0x47474
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047474(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  do {
    bVar6 = *(byte *)(param_1 + 0x42);
    if (bVar6 != 1) {
      iVar3 = param_1;
      if (2 < bVar6) {
        if (bVar6 == 4) {
          if (*(int *)(param_1 + 0x3c) != 0) {
            return *(int *)(param_1 + 0x3c);
          }
          goto LAB_000474b6;
        }
        iVar3 = FUN_0004703c();
        if (iVar3 != 0) {
          return iVar3;
        }
        bVar6 = *(byte *)(param_1 + 0x42);
        iVar3 = 0;
      }
      if (bVar6 == 0) {
        *param_2 = 1;
        return 0;
      }
      iVar7 = *(int *)(param_1 + 0x3c);
      if (iVar7 != 0) {
        if (0 < iVar7) {
          iVar3 = 0;
        }
        *(undefined1 *)(param_1 + 0x42) = 1;
        if (0 < iVar7) {
          *(int *)(param_1 + 0x3c) = iVar3;
          return iVar3;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
LAB_000474b6:
    iVar8 = (int)*(char *)(param_1 + 0x44);
    iVar7 = iVar8 + 0x1e;
    iVar3 = param_1 + iVar8 * 2;
    iVar9 = *(int *)(param_1 + iVar7 * 4);
    uVar4 = *(short *)(iVar3 + 0x50) + 1;
    uVar1 = *(ushort *)(iVar9 + 0x12);
    *(ushort *)(iVar3 + 0x50) = uVar4;
    if (uVar4 < uVar1) {
      if (*(char *)(iVar9 + 4) != '\0') {
        return 0;
      }
LAB_0004754c:
      iVar3 = FUN_00042cd8(param_1);
      return iVar3;
    }
    if (*(char *)(iVar9 + 4) == '\0') {
      uVar5 = *(uint *)(*(int *)(iVar9 + 0x38) + (uint)*(byte *)(iVar9 + 5) + 8);
      iVar3 = FUN_00042c4c(param_1,uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                   (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18);
      if (iVar3 != 0) {
        return iVar3;
      }
      goto LAB_0004754c;
    }
    do {
      if (iVar8 == 0) {
        *param_2 = 1;
        *(undefined1 *)(param_1 + 0x42) = 0;
        return 0;
      }
      *(char *)(param_1 + 0x44) = (char)iVar8 + -1;
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
      iVar3 = *(int *)(param_1 + iVar7 * 4);
      *(undefined2 *)(param_1 + 0x22) = 0;
      FUN_0004264c(*(undefined4 *)(iVar3 + 0x48));
      iVar8 = (int)*(char *)(param_1 + 0x44);
      iVar7 = iVar8 + 0x1e;
      iVar3 = *(int *)(param_1 + iVar7 * 4);
    } while (*(ushort *)(iVar3 + 0x12) <= *(ushort *)(param_1 + (iVar8 + 0x28) * 2));
    if (*(char *)(iVar3 + 2) == '\0') {
      return 0;
    }
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
    *param_2 = 0;
    if (*(char *)(param_1 + 0x42) == '\x01') {
      iVar3 = param_1 + *(char *)(param_1 + 0x44) * 2;
      iVar7 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
      sVar2 = *(short *)(iVar3 + 0x50);
      uVar4 = sVar2 + 1;
      uVar1 = *(ushort *)(iVar7 + 0x12);
      *(ushort *)(iVar3 + 0x50) = uVar4;
      if (uVar4 < uVar1) {
        if (*(char *)(iVar7 + 4) == '\0') {
          iVar3 = FUN_00042cd8();
          return iVar3;
        }
        return 0;
      }
      *(short *)(iVar3 + 0x50) = sVar2;
    }
  } while( true );
}
