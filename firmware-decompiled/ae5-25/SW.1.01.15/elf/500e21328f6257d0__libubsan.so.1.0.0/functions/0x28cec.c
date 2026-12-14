// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b0c0、FUN_0002a528、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028cec
// 地址：0x28cec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00028cec(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1[2] == 0) {
    return 0;
  }
  uVar3 = 0;
  while( true ) {
    iVar1 = FUN_0001b0c0(*param_1 + uVar3 * 0x30,param_2);
    uVar2 = param_1[2];
    if (iVar1 != 0) {
      if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x2f9,"((i)) < ((modules_.size()))",0,uVar3,0,uVar2,0);
      }
      return *param_1 + uVar3 * 0x30;
    }
    uVar3 = uVar3 + 1;
    if (uVar2 <= uVar3) break;
    if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2f9,"((i)) < ((modules_.size()))",0,uVar3,0,uVar2,0);
    }
  }
  return 0;
}
