// 功能：实现 __lsan_unregister_root_region：清理、释放相关资源或注销对象；调用 FUN_000e39e4、FUN_000ed6e4、FUN_000e6f10、FUN_000e3a54、FUN_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a0d0，根据条件分支处理。
// 名称：__lsan_unregister_root_region
// 地址：0xf0910
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_unregister_root_region(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;

  FUN_000e39e4(&DAT_0058a0d0);
  puVar1 = DAT_0058a0b8;
  if (DAT_0058a0b8 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x341,"((root_regions)) != (0)");
  }
  uVar2 = DAT_0058a0b8[2];
  if (uVar2 != 0) {
    puVar4 = (undefined4 *)*DAT_0058a0b8;
    puVar6 = puVar4;
    uVar3 = 1;
    iVar7 = 0;
    while( true ) {
      if (param_1 == puVar4[uVar3 * 2 + -2] && puVar6[1] == param_2) {
        uVar3 = uVar2 - 1;
        if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",puVar6,uVar3,0,uVar2,0);
        }
        uVar5 = (puVar4 + uVar3 * 2)[1];
        *puVar6 = puVar4[uVar3 * 2];
        puVar6[1] = uVar5;
        iVar7 = puVar1[2];
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1ca,"((size_)) > ((0))",0,0,0);
        }
        puVar1[2] = iVar7 + -1;
        if (DAT_00189984 != 0) {
          FUN_000e6f10("Unregistered root region at %p of size %llu\n",param_1,param_2);
        }
        FUN_000e3a54(&DAT_0058a0d0);
        return;
      }
      if (uVar2 <= uVar3) break;
      bVar8 = 0xfffffffe < uVar3;
      puVar6 = puVar6 + 2;
      if (iVar7 == 0 && uVar3 == uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",puVar6,uVar3,iVar7,uVar3,iVar7);
      }
      uVar3 = uVar3 + 1;
      iVar7 = iVar7 + (uint)bVar8;
    }
  }
  FUN_000e6f10("__lsan_unregister_root_region(): region at %p of size %llu has not been registered.\n"
               ,param_1,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
