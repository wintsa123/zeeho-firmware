// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、is_a2dp_connected、a2dp_get_addr_by_index、FUN_0001e62c，使用字符串 "goc_app"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024ccc
// 地址：0x24ccc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00024ccc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_828 [2052];
  int local_24;

  uVar2 = indicates._172_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._172_4_ != 0) && (*(char *)indicates._172_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)uVar2);
    if (((param_1 == (int *)0x0) ||
        ((char)param_1[1] == '\0' && (*(short *)((int)param_1 + 6) == 0 && *param_1 == 0))) &&
       ((iVar1 = is_a2dp_connected(), iVar1 != 0 && (iVar1 = a2dp_get_addr_by_index(0), iVar1 != 0))
       )) {
      param_1 = (int *)a2dp_get_addr_by_index(0);
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc_app","addr is connected,input query index 0 is connected");
      }
    }
    FUN_00023c6c(param_1);
    uVar2 = hfp_get_hf_status(param_1);
    uVar3 = a2dp_get_status(param_1);
    FUN_000232d0(acStack_828,"hf_state",uVar2);
    FUN_000232d0(acStack_828,"av_state",uVar3);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
