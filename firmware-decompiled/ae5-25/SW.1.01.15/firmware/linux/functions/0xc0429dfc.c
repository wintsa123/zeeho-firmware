// 功能：功能未能确认；可见对 down_read、prepare_to_wait 的调用。
// 名称：usermodehelper_read_lock_wait
// 地址：0xc0429dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usermodehelper_read_lock_wait(int param_1)

{
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  pppuStack_20 = &pppuStack_20;
  uStack_24 = 0xc043a2f9;
  uStack_2c = 0;
  if (param_1 < 0) {
    param_1 = -0x16;
  }
  else {
    pppuStack_1c = pppuStack_20;
    down_read(&DAT_c08088f4);
    while( true ) {
      prepare_to_wait(&DAT_c0808900,&uStack_2c,2);
      if (DAT_c0808908 == 0) break;
      up_read(&DAT_c08088f4);
      param_1 = schedule_timeout(param_1);
      if (param_1 == 0) break;
      down_read(&DAT_c08088f4);
    }
    finish_wait(&DAT_c0808900,&uStack_2c);
  }
  return param_1;
}
