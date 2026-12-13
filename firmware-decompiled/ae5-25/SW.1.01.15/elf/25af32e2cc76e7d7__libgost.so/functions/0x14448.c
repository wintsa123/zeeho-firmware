// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_ctrl 的调用。
// 名称：EVP_PKEY_meth_set_ctrl
// 地址：0x14448
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_ctrl(EVP_PKEY_METHOD *pmeth,ctrl *ctrl,ctrl_str *ctrl_str)

{
  EVP_PKEY_meth_set_ctrl(pmeth,ctrl,ctrl_str);
  return;
}
