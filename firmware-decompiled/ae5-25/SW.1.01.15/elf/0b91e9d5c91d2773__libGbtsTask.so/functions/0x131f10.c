// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、s、CsrUtf8StrNCpyZero，使用字符串 "gocgap"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00131f10
// 地址：0x131f10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00131f10(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined2 param_5,
                 undefined1 param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap",
                        "Allow connection to service %u from device %s (%04X:%02X:%06X) [Yes/No]: ",
                        param_5,param_4,param_3 >> 0x10,param_3 & 0xff,param_2);
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x3c) = param_3;
  *(undefined1 *)(param_1 + 0x40) = param_6;
  CsrUtf8StrNCpyZero((void *)(param_1 + 4),param_4,0x33);
  handleGapAuthoriseInd(param_2,param_3,param_4,param_5,param_6);
  memset((void *)(param_1 + 4),0,0x33);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_4);
  return;
}
