// 功能：功能未能确认；可见对 mmioset、kernel_sendmsg 的调用。
// 名称：sock_no_sendpage
// 地址：0xc0618b24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sock_no_sendpage(undefined4 param_1,int param_2,int param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [40];
  undefined4 uStack_28;

  mmioset(auStack_50,0,0x30);
  iStack_58 = (param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_3;
  uStack_28 = param_5;
  uStack_54 = param_4;
  kernel_sendmsg(param_1,auStack_50,&iStack_58,1,param_4);
  return;
}
