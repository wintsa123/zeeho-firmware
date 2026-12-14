// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c84、FUN_0002a528、FUN_00018bac、FUN_00018d6c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014b5c
// 地址：0x14b5c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014b5c(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;

  sVar1 = *(short *)*param_2;
  if (sVar1 == 0) {
    if (-1 < (int)((uint)(ushort)((short *)*param_2)[1] << 0x1f)) {
      uVar5 = FUN_00018c84(param_2);
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 == 8) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                     ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
      }
      iVar2 = iVar3 * 0x10 + 0x28;
      *(int *)(param_1 + 0xa8) = iVar3 + 1;
      *(undefined4 *)(param_1 + iVar2) = 2;
      *(undefined8 *)(param_1 + iVar2 + 8) = uVar5;
      return param_1;
    }
    uVar5 = FUN_00018bac();
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 == 8) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
    }
    iVar2 = iVar3 * 0x10 + 0x28;
    *(int *)(param_1 + 0xa8) = iVar3 + 1;
    *(undefined4 *)(param_1 + iVar2) = 3;
    *(undefined8 *)(param_1 + iVar2 + 8) = uVar5;
    return param_1;
  }
  if (sVar1 != 1) {
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 == 8) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
    }
    iVar2 = iVar3 * 0x10 + 0x28;
    *(int *)(param_1 + 0xa8) = iVar3 + 1;
    *(undefined4 *)(param_1 + iVar2) = 0;
    *(char **)(param_1 + iVar2 + 8) = "<unknown>";
    return param_1;
  }
  uVar4 = FUN_00018d6c(param_2);
  iVar3 = *(int *)(param_1 + 0xa8);
  if (iVar3 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                 ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
  }
  iVar2 = iVar3 * 0x10 + 0x28;
  *(int *)(param_1 + 0xa8) = iVar3 + 1;
  *(undefined4 *)(param_1 + iVar2) = 4;
  *(ulonglong *)(param_1 + iVar2 + 8) = CONCAT44(extraout_s1,uVar4);
  return param_1;
}
