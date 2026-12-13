// 功能：功能未能确认；可见对 nl_cancel_down_bytes、__assert_fail 的调用。
// 名称：nl_rate2str
// 地址：0x1f02c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_rate2str(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,size_t param_5)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double param3;
  char *local_14 [2];

  if (param_3 == 0) {
    uVar1 = nl_cancel_down_bytes(param_1,param_2,local_14);
    param3 = (double)CONCAT44(extraout_s1_00,uVar1);
  }
  else {
    if (param_3 != 1) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/utils.c",0xf2,"nl_rate2str");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/utils.c",0xf2,"nl_rate2str");
    }
    uVar1 = nl_cancel_down_bits(param_1,param_2,local_14);
    param3 = (double)CONCAT44(extraout_s1,uVar1);
  }
  snprintf(param_4,param_5,"%.2f%s/s",param3,local_14[0]);
  return;
}
