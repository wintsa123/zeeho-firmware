// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028134、FUN_0001f9a0、FUN_0001b16c、FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000281d2，根据条件分支处理。
// 名称：FUN_0002816c
// 地址：0x2816c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002816c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  iVar1 = FUN_00028134(param_1,param_3);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
LAB_000281d2:
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    while( true ) {
      iVar2 = iVar1 + uVar3 * 0x10;
      iVar1 = FUN_0001f9a0(*(undefined4 *)(iVar1 + uVar3 * 0x10),param_3);
      if ((iVar1 == 0) && (iVar1 = FUN_0001b16c(*(undefined4 *)(iVar2 + 4),param_2), iVar1 != 0))
      break;
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_1 + 0x10) <= uVar3) goto LAB_000281d2;
      iVar1 = *(int *)(param_1 + 8);
      if (*(uint *)(param_1 + 0x10) <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))");
      }
    }
    *param_4 = iVar2;
  }
  return iVar1;
}
