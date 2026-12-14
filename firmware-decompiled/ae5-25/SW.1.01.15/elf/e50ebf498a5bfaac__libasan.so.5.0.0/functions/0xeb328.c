// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eb2f0、FUN_000e2b5c、FUN_000de424、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000eb38e，根据条件分支处理。
// 名称：FUN_000eb328
// 地址：0xeb328
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000eb328(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  iVar1 = FUN_000eb2f0(param_1,param_3);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
LAB_000eb38e:
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    while( true ) {
      iVar2 = iVar1 + uVar3 * 0x10;
      iVar1 = FUN_000e2b5c(*(undefined4 *)(iVar1 + uVar3 * 0x10),param_3);
      if ((iVar1 == 0) && (iVar1 = FUN_000de424(*(undefined4 *)(iVar2 + 4),param_2), iVar1 != 0))
      break;
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_1 + 0x10) <= uVar3) goto LAB_000eb38e;
      iVar1 = *(int *)(param_1 + 8);
      if (*(uint *)(param_1 + 0x10) <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))");
      }
    }
    *param_4 = iVar2;
  }
  return iVar1;
}
