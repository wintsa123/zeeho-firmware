// 功能：实现 hidd_fifo_input：处理相关业务逻辑；调用 profile_ckfifo_len、memcpy、profile_ckfifo_in、ap_is_log_enable、get_log_level，使用字符串 "%s data input fifo err ret:%d,datalen:%d"，并访问全局量 DAT_0047a850，根据条件分支处理。
// 名称：hidd_fifo_input
// 地址：0x105ca8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_fifo_input(void *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_3c;
  size_t local_38;
  undefined1 auStack_34 [20];
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = profile_ckfifo_len(&DAT_0047a850);
  if (iVar1 < 0x1fec) {
    if ((int)param_2 < 0x15) {
      local_3c = 0xdd117733;
      local_38 = param_2;
      memcpy(auStack_34,param_1,param_2);
      local_20 = 0xccaabbee;
      iVar1 = profile_ckfifo_in(&DAT_0047a850,&local_3c,0x20);
      if (iVar1 == 0x20) goto LAB_00105cde;
      iVar2 = ap_is_log_enable(iVar1);
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"%s data input fifo err ret:%d,datalen:%d",
                            "hidd_fifo_input",iVar1,0x20);
        param_2 = 0;
        goto LAB_00105cde;
      }
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"hid report data too big");
        param_2 = 0;
        goto LAB_00105cde;
      }
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"err,%s fifo is full","hidd_fifo_input");
    }
  }
  param_2 = 0;
LAB_00105cde:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
