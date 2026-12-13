// 功能：功能未能确认；可见对 __fortify_fail、mq_open 的调用。
// 名称：__mq_open_2
// 地址：0x42203270
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __mq_open_2(char *param_1,int param_2)

{
  if (param_2 << 0x19 < 0) {
                    /* WARNING: Subroutine does not return */
    __fortify_fail("invalid mq_open call: O_CREAT without mode and attr");
  }
  mq_open(param_1,param_2);
  return;
}
