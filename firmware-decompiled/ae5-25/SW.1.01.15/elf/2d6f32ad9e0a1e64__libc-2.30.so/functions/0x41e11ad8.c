// 功能：功能未能确认；可见对 __chk_fail、recvfrom 的调用。
// 名称：__recvfrom_chk
// 地址：0x41e11ad8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __recvfrom_chk(int param_1,void *param_2,size_t param_3,uint param_4,int param_5,
                   sockaddr *param_6,socklen_t *param_7)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  recvfrom(param_1,param_2,param_3,param_5,param_6,param_7);
  return;
}
