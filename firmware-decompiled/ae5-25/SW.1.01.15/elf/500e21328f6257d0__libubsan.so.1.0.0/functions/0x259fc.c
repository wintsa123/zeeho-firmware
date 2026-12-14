// 功能：实现 __sanitizer_symbolize_global：处理相关业务逻辑；调用 FUN_0002852c、FUN_00028e48、FUN_000291f4、FUN_000212fc、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：__sanitizer_symbolize_global
// 地址：0x259fc
// 组件：libubsan.so.1.0.0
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
    FUN_0002852c(auStack_48);
    uVar2 = FUN_00028e48();
    iVar3 = FUN_000291f4(uVar2,param_1,auStack_48);
    if (iVar3 != 0) {
      if (DAT_000c0a70 == 0) {
        local_4c = FUN_000212fc();
        local_54 = 0;
        local_50 = 0;
        local_58 = (undefined1 *)0x0;
        DAT_000c0a70 = local_4c;
        if (local_4c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",&DAT_000c0a70,0,0);
        }
      }
      uVar1 = DAT_000c0a70;
      local_50 = 0;
      local_54 = 0;
      local_58 = (undefined1 *)0x0;
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00025b68:
        FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      uVar5 = -DAT_000c0a70 & DAT_000c0a70 * 2 - 1;
      puVar4 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector",0);
      FUN_0001f840(puVar4,local_58,local_50);
      FUN_00022258(local_58,local_54);
      local_58 = puVar4;
      local_54 = uVar5;
      if (local_50 < uVar1) {
        if (uVar5 < uVar1) {
          if (uVar1 < local_50) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,local_50,0,uVar1,0);
          }
          if (DAT_000c0a70 == 0) {
            DAT_000c0a70 = FUN_000212fc();
          }
          if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) goto LAB_00025b68;
          uVar5 = (DAT_000c0a70 - 1) + uVar1 & -DAT_000c0a70;
          puVar4 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector");
          FUN_0001f840(puVar4,local_58,local_50);
          FUN_00022258(local_58,local_54);
          local_58 = puVar4;
          local_54 = uVar5;
        }
        FUN_0001f8b0(local_58 + local_50,0,uVar1 - local_50);
      }
      local_4c = 0;
      *local_58 = 0;
      local_50 = uVar1;
      FUN_000267e4(&local_58,param_2,auStack_48,DAT_000c2ab4);
      FUN_0001fb7c(param_3,local_58,param_4);
      param_3[param_4 + -1] = 0;
      FUN_00022258(local_58,local_54);
      return;
    }
  }
  return;
}
