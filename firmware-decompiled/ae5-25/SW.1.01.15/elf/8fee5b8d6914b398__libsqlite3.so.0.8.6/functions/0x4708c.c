// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004703c、FUN_00042c4c、FUN_00042c98、FUN_0004264c、FUN_00047190，操作全局量 LAB_000470ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004708c
// 地址：0x4708c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004708c(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  byte bVar6;
  int iVar7;

  bVar6 = *(byte *)(param_1 + 0x42);
  if (bVar6 != 1) {
    iVar2 = param_1;
    if (2 < bVar6) {
      if (bVar6 == 4) {
        if (*(int *)(param_1 + 0x3c) != 0) {
          return *(int *)(param_1 + 0x3c);
        }
        goto LAB_000470ce;
      }
      iVar2 = FUN_0004703c();
      if (iVar2 != 0) {
        return iVar2;
      }
      bVar6 = *(byte *)(param_1 + 0x42);
      iVar2 = 0;
    }
    if (bVar6 == 0) {
      *param_2 = 1;
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    if (iVar7 != 0) {
      if (iVar7 < 0) {
        iVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x42) = 1;
      if (iVar7 < 0) {
        *(int *)(param_1 + 0x3c) = iVar2;
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
LAB_000470ce:
  iVar2 = (int)*(char *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + (iVar2 + 0x1e) * 4);
  if (*(char *)(iVar7 + 4) == '\0') {
    uVar1 = *(ushort *)
             (*(int *)(iVar7 + 0x40) + (uint)*(ushort *)(param_1 + (iVar2 + 0x28) * 2) * 2);
    uVar4 = *(uint *)(*(int *)(iVar7 + 0x38) +
                     (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & (uint)*(ushort *)(iVar7 + 0x14)))
    ;
    iVar2 = FUN_00042c4c(param_1,uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                 (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18);
    if (iVar2 == 0) {
      iVar2 = FUN_00042c98(param_1);
      return iVar2;
    }
  }
  else {
    iVar3 = iVar2 + 0x28;
    sVar5 = *(short *)(param_1 + iVar3 * 2);
    if (sVar5 == 0) {
      do {
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x42) = 0;
          *param_2 = 1;
          return 0;
        }
        *(char *)(param_1 + 0x44) = (char)iVar2 + -1;
        *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf9;
        iVar2 = *(int *)(param_1 + (iVar2 + 0x1e) * 4);
        *(undefined2 *)(param_1 + 0x22) = 0;
        FUN_0004264c(*(undefined4 *)(iVar2 + 0x48));
        iVar2 = (int)*(char *)(param_1 + 0x44);
        iVar3 = iVar2 + 0x28;
        sVar5 = *(short *)(param_1 + iVar3 * 2);
      } while (sVar5 == 0);
      iVar7 = *(int *)(param_1 + (iVar2 + 0x1e) * 4);
    }
    *(short *)(param_1 + iVar3 * 2) = sVar5 + -1;
    iVar2 = 0;
    if ((*(char *)(iVar7 + 2) != '\0') && (iVar2 = 0, *(char *)(iVar7 + 4) == '\0')) {
      iVar2 = FUN_00047190(param_1,param_2);
      return iVar2;
    }
  }
  return iVar2;
}
