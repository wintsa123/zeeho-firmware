// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、isMemoryLocation，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000149e8，根据条件分支处理。
// 名称：FUN_000149b8
// 地址：0x149b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_000149b8(uint param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_3 == 0) {
    return (int *)0x0;
  }
  iVar2 = 0;
  piVar1 = (int *)0x0;
  do {
    if (param_2[6] != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0x55,"((isMemoryLocation())) != (0)",iVar2,0,0);
    }
    if (param_1 < (uint)param_2[10]) {
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)",iVar2,0,0);
        }
        if (*param_2 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                       ,0x55,"((isMemoryLocation())) != (0)",iVar2,0,0);
        }
        if ((uint)piVar1[4] <= (uint)param_2[4]) goto LAB_000149e8;
      }
      piVar1 = param_2;
    }
LAB_000149e8:
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 0xd;
    if (param_3 == iVar2) {
      return piVar1;
    }
  } while( true );
}
