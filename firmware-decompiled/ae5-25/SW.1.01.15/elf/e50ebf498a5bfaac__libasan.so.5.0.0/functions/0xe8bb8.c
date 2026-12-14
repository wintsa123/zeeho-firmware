// 功能：实现 __sanitizer_symbolize_global：处理相关业务逻辑；调用 FUN_000eb6e8、FUN_000ec004、FUN_000ec3b0、FUN_000e44b8、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：__sanitizer_symbolize_global
// 地址：0xe8bb8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_symbolize_global
               (undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [36];

  if (param_4 != 0) {
    *param_3 = 0;
    FUN_000eb6e8(auStack_48);
    uVar2 = FUN_000ec004();
    iVar3 = FUN_000ec3b0(uVar2,param_1,auStack_48);
    if (iVar3 != 0) {
      if (DAT_00187970 == 0) {
        local_4c = FUN_000e44b8();
        local_54 = 0;
        local_50 = 0;
        local_58 = (undefined1 *)0x0;
        DAT_00187970 = local_4c;
        if (local_4c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",&DAT_00187970,0,0);
        }
      }
      uVar1 = DAT_00187970;
      local_50 = 0;
      local_54 = 0;
      local_58 = (undefined1 *)0x0;
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e8d24:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar5 = -DAT_00187970 & DAT_00187970 * 2 - 1;
      puVar4 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector",0);
      FUN_000e29fc(puVar4,local_58,local_50);
      FUN_000e5414(local_58,local_54);
      local_58 = puVar4;
      local_54 = uVar5;
      if (local_50 < uVar1) {
        if (uVar5 < uVar1) {
          if (uVar1 < local_50) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,local_50,0,uVar1,0);
          }
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
          }
          if ((DAT_00187970 & DAT_00187970 - 1) != 0) goto LAB_000e8d24;
          uVar5 = (DAT_00187970 - 1) + uVar1 & -DAT_00187970;
          puVar4 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector");
          FUN_000e29fc(puVar4,local_58,local_50);
          FUN_000e5414(local_58,local_54);
          local_58 = puVar4;
          local_54 = uVar5;
        }
        FUN_000e2a6c(local_58 + local_50,0,uVar1 - local_50);
      }
      local_4c = 0;
      *local_58 = 0;
      local_50 = uVar1;
      FUN_000e99a0(&local_58,param_2,auStack_48,DAT_001899b4);
      FUN_000e2d38(param_3,local_58,param_4);
      param_3[param_4 + -1] = 0;
      FUN_000e5414(local_58,local_54);
      return;
    }
  }
  return;
}
