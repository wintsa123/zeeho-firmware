// 功能：实现 __sanitizer_cov_trace_pc_guard_init：输出日志或调试信息；调用 FUN_00018e14、FUN_0002a528、FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c2a94，根据条件分支处理。
// 名称：__sanitizer_cov_trace_pc_guard_init
// 地址：0x1b9e8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_cov_trace_pc_guard_init(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  if ((param_1 == param_2) || (*param_1 != 0)) {
    return;
  }
  uVar6 = (uint)DAT_000c2a94;
  if (uVar6 == 0) {
    DAT_000c2a94 = 1;
    FUN_00018e14();
    DAT_000c2a98 = 0;
    DAT_000c2a9c = 0;
    DAT_000c2aa0 = 0;
    if (*param_1 != 0) {
      DAT_000c2a98 = uVar6;
      DAT_000c2a9c = uVar6;
      DAT_000c2aa0 = uVar6;
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                   ,0x77,"((!*start)) != (0)",*param_1,0,0);
    }
  }
  uVar6 = DAT_000c2aa0;
  iVar2 = (int)param_1 >> 0x1f;
  if (iVar2 == (int)param_2 >> 0x1f && param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                 ,0x78,"((start)) != ((end))",iVar2,param_1,iVar2,param_1,iVar2);
  }
  if (param_1 < param_2) {
    uVar1 = DAT_000c2aa0;
    puVar3 = param_1;
    do {
      uVar1 = uVar1 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 < param_2);
    uVar1 = uVar6 + 1 + ((uint)((int)param_2 + (-1 - (int)param_1)) >> 2);
    if (uVar6 < uVar1) {
      if (DAT_000c2a9c >> 2 < uVar1) {
        if (uVar1 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar6,0,uVar1,0);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
          FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_0002a4d0();
        }
        uVar5 = uVar1 * 4 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
        iVar2 = FUN_000221d0(uVar5,"InternalMmapVector");
        FUN_0001f840(iVar2,DAT_000c2a98,DAT_000c2aa0 << 2);
        FUN_00022258(DAT_000c2a98,DAT_000c2a9c);
        uVar6 = DAT_000c2aa0;
        DAT_000c2a98 = iVar2;
        DAT_000c2a9c = uVar5;
      }
      else {
      }
      FUN_0001f8b0(DAT_000c2a98 + uVar6 * 4,0,(uVar1 - uVar6) * 4);
    }
  }
  else {
    uVar1 = DAT_000c2aa0;
  }
  DAT_000c2aa0 = uVar1;
  return;
}
