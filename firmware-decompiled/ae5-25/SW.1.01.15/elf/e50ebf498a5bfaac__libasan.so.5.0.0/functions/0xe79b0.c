// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189ae8，根据条件分支处理。
// 名称：FUN_000e79b0
// 地址：0xe79b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e79b0(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if (param_2 != (param_2 & 0x7fffffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepotbase.h"
                 ,0x8c,"((id & (((u32)-1) >> kReservedBits))) == ((id))",0,param_2 & 0x7fffffff,0,
                 param_2,0);
  }
  uVar1 = (param_2 >> 0x17) * 0x1000;
  uVar5 = uVar1 + 0x1000;
  do {
    if (0xfffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepotbase.h"
                   ,0x91,"((idx)) < ((kTabSize))",0,uVar1,0,0x100000,0);
    }
    for (piVar3 = (int *)((&DAT_00189ae8)[uVar1] & 0xfffffffe); piVar3 != (int *)0x0;
        piVar3 = (int *)*piVar3) {
      if (param_2 == piVar3[1]) {
        iVar2 = piVar3[3];
        iVar4 = piVar3[4];
        *param_1 = (int)(piVar3 + 5);
        param_1[1] = iVar2;
        param_1[2] = iVar4;
        return;
      }
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != uVar5);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
