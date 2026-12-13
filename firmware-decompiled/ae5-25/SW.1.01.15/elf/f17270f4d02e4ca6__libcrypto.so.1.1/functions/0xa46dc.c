// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：SCT_set_signature_nid
// 地址：0xa46dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_set_signature_nid(int param_1,int param_2)

{
  if (param_2 == 0x29c) {
    *(undefined2 *)(param_1 + 0x28) = 0x104;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return 1;
  }
  if (param_2 == 0x31a) {
    *(undefined2 *)(param_1 + 0x28) = 0x304;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return 1;
  }
  ERR_put_error(0x32,0x67,0x65,"crypto/ct/ct_sct.c",0x8a);
  return 0;
}
