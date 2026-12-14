// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de1a0、FUN_000e6f30、FUN_000ed6e4，使用字符串 "i386"，并访问全局量 DAT_001136e4，按多分支选择处理路径。
// 名称：FUN_000e9af0
// 地址：0xe9af0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e9af0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = FUN_000de1a0(param_2,param_5);
  FUN_000e6f30(param_1,&DAT_001136e4,uVar1);
  if (param_4 != 0) {
    switch(param_4) {
    case 1:
      pcVar2 = "i386";
      break;
    case 2:
      pcVar2 = "x86_64";
      break;
    case 3:
      pcVar2 = "x86_64h";
      break;
    case 4:
      pcVar2 = "armv6";
      break;
    case 5:
      pcVar2 = "armv7";
      break;
    case 6:
      pcVar2 = "armv7s";
      break;
    case 7:
      pcVar2 = "armv7k";
      break;
    case 8:
      pcVar2 = "arm64";
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2a9,"((0 && \"Invalid module arch\")) != (0)");
    }
    FUN_000e6f30(param_1,&DAT_00113710,pcVar2);
  }
  FUN_000e6f30(param_1,"+0x%zx)",param_3);
  return;
}
