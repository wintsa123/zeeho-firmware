// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0002491a，根据条件分支处理。
// 名称：FUN_000248da
// 地址：0x248da
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000248da(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_r12;
  uint uVar5;

  uVar5 = 0;
  uVar4 = param_3;
  while (uVar5 < uVar4) {
    while( true ) {
      uVar1 = uVar4 + uVar5 >> 1;
      if (param_3 <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1ba,"((i)) < ((size_))",uVar1,uVar1,0,param_3,0);
      }
      if (*(uint *)(*param_2 + uVar1 * 8) < in_r12) break;
      uVar4 = uVar1;
      if (uVar1 <= uVar5) goto LAB_0002491a;
    }
    uVar5 = uVar1 + 1;
  }
LAB_0002491a:
  if (uVar5 <= param_3) {
    if (param_3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar5,0,param_3,0);
    }
    if (*(uint *)(*param_2 + uVar5 * 8) == in_r12) {
      iVar2 = *(int *)(*param_2 + uVar5 * 8 + 4);
      *param_1 = iVar2 + 0x14;
      iVar3 = *(int *)(iVar2 + 0x10);
      param_1[1] = *(int *)(iVar2 + 0xc);
      param_1[2] = iVar3;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
