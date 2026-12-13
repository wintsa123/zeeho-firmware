// 功能：功能未能确认；可见对 __chk_fail、recv 的调用。
// 名称：__recv_chk
// 地址：0x41e11ac0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __recv_chk(int param_1,void *param_2,size_t param_3,uint param_4,int param_5)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  recv(param_1,param_2,param_3,param_5);
  return;
}
