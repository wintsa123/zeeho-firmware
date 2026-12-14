// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000271bc
// 地址：0x271bc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000271bc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + -8);
    uVar3 = 1;
    iVar4 = 0;
    while( true ) {
      if (piVar2[3] == param_4 && piVar2[2] == param_3) {
        return 1;
      }
      if (uVar1 <= uVar3) break;
      bVar5 = 0xfffffffe < uVar3;
      if (iVar4 == 0 && uVar3 == uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1ba,"((i)) < ((size_))",iVar4,uVar3,iVar4,uVar3,iVar4);
      }
      piVar2 = piVar2 + 2;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)bVar5;
    }
  }
  return 0;
}
