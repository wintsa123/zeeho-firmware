// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3c9c、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000ea67c
// 地址：0xea67c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000ea67c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  bool bVar7;
  undefined8 uVar8;
  undefined4 *local_40;
  uint local_3c;
  uint local_38;
  undefined1 auStack_34 [20];

  FUN_000e3c9c(auStack_34,*(undefined4 *)(param_1 + 0x14));
  local_3c = 0;
  local_38 = 0;
  local_40 = (undefined4 *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000ea7a6:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar3 = DAT_00187970 + 7 & -DAT_00187970;
  puVar1 = (undefined4 *)FUN_000e538c(uVar3,"InternalMmapVector");
  FUN_000e29fc(puVar1,local_40,local_38 << 3);
  FUN_000e5414(local_40,local_3c);
  local_40 = puVar1;
  local_3c = uVar3;
  if (uVar3 < 0x400) {
    if (0x80 < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",local_38,local_38,0,0x80,0);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000ea7a6;
    uVar3 = DAT_00187970 + 0x3ff & -DAT_00187970;
    puVar1 = (undefined4 *)FUN_000e538c(uVar3,"InternalMmapVector");
    FUN_000e29fc(puVar1,local_40,local_38 << 3);
    FUN_000e5414(local_40,local_3c);
    local_40 = puVar1;
    local_3c = uVar3;
  }
  iVar4 = 0;
  do {
    uVar8 = FUN_000e401c(auStack_34,&local_40);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      FUN_000e9fa8(param_1);
      bVar7 = false;
      goto LAB_000ea74a;
    }
    if ((int)uVar8 == 1) {
      puVar1 = local_40 + local_38 * 2;
      uVar3 = 1;
      if (puVar1 != local_40) goto LAB_000ea6fc;
    }
    else {
      puVar1 = local_40 + local_38 * 2;
      if (local_40 == puVar1) break;
      uVar3 = 0;
LAB_000ea6fc:
      puVar5 = local_40;
      do {
        puVar6 = puVar5 + 2;
        uVar8 = FUN_000ea3ec(param_1,uVar2,*puVar5,puVar5[1]);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((uint)uVar8 != 0) {
          uVar3 = (uint)uVar8;
        }
        puVar5 = puVar6;
      } while (puVar1 != puVar6);
    }
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 ^ 1;
    if (0x1d < iVar4) {
      uVar3 = uVar3 | 1;
    }
  } while ((uVar3 & 0xff) == 0);
  bVar7 = *(int *)(param_1 + 0x10) != 0;
LAB_000ea74a:
  FUN_000e5414(local_40,local_3c);
  FUN_000e4424(auStack_34);
  return bVar7;
}
