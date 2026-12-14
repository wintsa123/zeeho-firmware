// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000185ac、FUN_0002a528、FUN_00028134、FUN_0002816c、FUN_00028e48，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00057c80，按多分支选择处理路径。
// 名称：FUN_00015694
// 地址：0x15694
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00015694(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_24;
  int local_20;
  undefined1 auStack_1c [4];

  thunk_FUN_000185ac();
  if (DAT_00057c80 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x19c,"((suppression_ctx)) != (0)",&DAT_00057c80,0,0);
  }
  switch(param_1) {
  case 0:
    pcVar4 = "undefined";
    break;
  case 1:
    pcVar4 = "null";
    break;
  case 2:
    pcVar4 = "pointer-overflow";
    break;
  case 3:
    pcVar4 = "alignment";
    break;
  case 4:
    pcVar4 = "object-size";
    break;
  case 5:
    pcVar4 = "signed-integer-overflow";
    break;
  case 6:
    pcVar4 = "unsigned-integer-overflow";
    break;
  case 7:
    pcVar4 = "integer-divide-by-zero";
    break;
  case 8:
    pcVar4 = "float-divide-by-zero";
    break;
  case 9:
    pcVar4 = "invalid-builtin-use";
    break;
  case 10:
    pcVar4 = "implicit-unsigned-integer-truncation";
    break;
  case 0xb:
    pcVar4 = "implicit-signed-integer-truncation";
    break;
  case 0xc:
    pcVar4 = "shift-base";
    break;
  case 0xd:
    pcVar4 = "shift-exponent";
    break;
  case 0xe:
    pcVar4 = "bounds";
    break;
  case 0xf:
    pcVar4 = "unreachable";
    break;
  case 0x10:
    pcVar4 = "return";
    break;
  case 0x11:
    pcVar4 = "vla-bound";
    break;
  case 0x12:
    pcVar4 = "float-cast-overflow";
    break;
  case 0x13:
    pcVar4 = "bool";
    break;
  case 0x14:
    pcVar4 = "enum";
    break;
  case 0x15:
    pcVar4 = "function";
    break;
  case 0x16:
    pcVar4 = "returns-nonnull-attribute";
    break;
  case 0x17:
    pcVar4 = "nonnull-attribute";
    break;
  case 0x18:
    pcVar4 = "vptr";
    break;
  case 0x19:
    pcVar4 = "cfi";
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x44,"((0 && \"unknown ErrorType!\")) != (0)",&DAT_00057c80,0,0);
  }
  iVar1 = FUN_00028134(DAT_00057c80,pcVar4);
  if ((iVar1 != 0) &&
     ((local_24 = 0, param_3 == 0 ||
      (iVar2 = FUN_0002816c(DAT_00057c80,param_3,pcVar4,&local_24), iVar2 == 0)))) {
    uVar3 = FUN_00028e48();
    local_20 = 0;
    iVar2 = FUN_00029128(uVar3,param_2,&local_20,auStack_1c);
    if ((iVar2 == 0) ||
       ((local_20 == 0 || (iVar2 = FUN_0002816c(DAT_00057c80,local_20,pcVar4,&local_24), iVar2 == 0)
        ))) {
      uVar3 = FUN_00028e48();
      iVar2 = FUN_0002917c(uVar3,param_2);
      iVar1 = FUN_0002816c(DAT_00057c80,*(undefined4 *)(iVar2 + 0x14),pcVar4,&local_24);
      if (iVar1 == 0) {
        iVar1 = FUN_0002816c(DAT_00057c80,*(undefined4 *)(iVar2 + 0x1c),pcVar4,&local_24);
      }
      FUN_0002850c(iVar2);
    }
  }
  return iVar1;
}
