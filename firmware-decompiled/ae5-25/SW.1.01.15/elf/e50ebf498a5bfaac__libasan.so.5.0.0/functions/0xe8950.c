// 功能：实现 __sanitizer_symbolize_pc：处理相关业务逻辑；调用 FUN_000ec004、FUN_000ec338、FUN_000e44b8、FUN_000ed6e4、FUN_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：__sanitizer_symbolize_pc
// 地址：0xe8950
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_symbolize_pc(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;

  if (param_4 != 0) {
    uVar1 = FUN_000ec004();
    piVar2 = (int *)FUN_000ec338(uVar1,param_1 - 3U & 0xfffffffe);
    if (piVar2 != (int *)0x0) {
      if (DAT_00187970 == (undefined1 *)0x0) {
        DAT_00187970 = (undefined1 *)FUN_000e44b8();
        local_34 = (undefined1 *)0x0;
        local_30 = (undefined1 *)0x0;
        local_38 = (undefined1 *)0x0;
        if (DAT_00187970 == (undefined1 *)0x0) {
          local_2c = (undefined1 *)0x0;
LAB_000e8a84:
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",local_30,0,0);
        }
      }
      puVar4 = DAT_00187970;
      local_30 = (undefined1 *)0x0;
      local_34 = (undefined1 *)0x0;
      local_38 = (undefined1 *)0x0;
      if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) != 0) {
LAB_000e8b28:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      puVar5 = (undefined1 *)(-(int)DAT_00187970 & (int)DAT_00187970 * 2 - 1U);
      puVar3 = (undefined1 *)FUN_000e538c(puVar5,"InternalMmapVector",0);
      FUN_000e29fc(puVar3,local_38,local_30);
      FUN_000e5414(local_38,local_34);
      local_38 = puVar3;
      local_34 = puVar5;
      if (local_30 < puVar4) {
        if (puVar5 < puVar4) {
          if (puVar4 < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,local_30,0,puVar4,0);
          }
          if (DAT_00187970 == (undefined1 *)0x0) {
            DAT_00187970 = (undefined1 *)FUN_000e44b8();
          }
          if (((uint)DAT_00187970 & (uint)(DAT_00187970 + -1)) != 0) goto LAB_000e8b28;
          puVar3 = (undefined1 *)((uint)(DAT_00187970 + -1 + (int)puVar4) & -(int)DAT_00187970);
          puVar5 = (undefined1 *)FUN_000e538c(puVar3,"InternalMmapVector");
          FUN_000e29fc(puVar5,local_38,local_30);
          FUN_000e5414(local_38,local_34);
          local_38 = puVar5;
          local_34 = puVar3;
        }
        FUN_000e2a6c(local_38 + (int)local_30,0,(int)puVar4 - (int)local_30);
        puVar5 = (undefined1 *)0x0;
      }
      local_2c = (undefined1 *)0x0;
      puVar3 = param_3 + param_4 + -1;
      *local_38 = 0;
      local_30 = puVar4;
      if (param_3 < puVar3) {
        iVar6 = 0;
        do {
          if (local_30 == (undefined1 *)0x0) goto LAB_000e8a84;
          *local_38 = 0;
          local_2c = (undefined1 *)0x0;
          FUN_000e9bc0(&local_38,param_2,iVar6,piVar2 + 1,DAT_00189a25,DAT_001899b4,&DAT_00115a58);
          if (local_2c != (undefined1 *)0x0) {
            puVar4 = puVar3 + (-1 - (int)param_3);
            FUN_000e2d38(param_3,local_38);
            if (local_2c < puVar4) {
              puVar4 = local_2c;
            }
            puVar4 = param_3 + (int)puVar4;
            param_3 = puVar4 + 1;
            *puVar4 = 0;
          }
          piVar2 = (int *)*piVar2;
          iVar6 = iVar6 + 1;
          puVar5 = puVar3;
        } while (piVar2 != (int *)0x0 && param_3 < puVar3);
      }
      if (puVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace_libcdep.cc"
                     ,0x84,"((out_buf <= out_end)) != (0)",puVar5,0,0);
      }
      *param_3 = 0;
      FUN_000e5414(local_38,local_34);
      return;
    }
    FUN_000e2d38(param_3,"<can\'t symbolize>",param_4);
    param_3[param_4 + -1] = 0;
  }
  return;
}
