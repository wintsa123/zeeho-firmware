// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_00031520、FUN_0003043c、FUN_00030444、FUN_00030454，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a048，根据条件分支处理。
// 名称：FUN_000effa0
// 地址：0xeffa0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000effa0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 uStack_1c;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x1e8,"((arg)) != (0)",param_4,0,0);
  }
  uVar2 = FUN_00031520();
  FUN_0003043c(auStack_28,uVar2);
  iVar3 = FUN_00030444(auStack_28);
  if ((iVar3 == 0) ||
     ((iVar3 = FUN_00030454(auStack_28), iVar3 != 0 &&
      (iVar3 = FUN_00030454(auStack_28), iVar3 != 1)))) {
    return;
  }
  uVar1 = DAT_0058a048;
  if (DAT_0058a048 == 0) {
    uVar4 = FUN_00030468(auStack_28);
  }
  else {
    uVar4 = FUN_00030468(auStack_28);
    FUN_000e79b0(&local_24,uVar4);
    if (uVar1 <= local_20) {
      local_20 = uVar1;
    }
    uVar4 = FUN_000e7e78(local_24,local_20,uStack_1c);
  }
  uVar5 = FUN_00031330(auStack_28);
  uVar6 = FUN_00030454(auStack_28);
  FUN_000efa90(param_2,uVar2,uVar4,uVar5,uVar6);
  return;
}
