// 功能：功能未能确认；可见对 software_udf、tcp_write_xmit 的调用。
// 名称：tcp_push_one
// 地址：0xc066936c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_push_one(int param_1,uint param_2)

{
  code *pcVar1;

  if ((*(int *)(param_1 + 0x194) == 0) || (*(uint *)(*(int *)(param_1 + 0x194) + 0x54) < param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc066938e);
    (*pcVar1)();
  }
  tcp_write_xmit(param_1,param_2,4,1,*(undefined4 *)(param_1 + 0xe8));
  return;
}
