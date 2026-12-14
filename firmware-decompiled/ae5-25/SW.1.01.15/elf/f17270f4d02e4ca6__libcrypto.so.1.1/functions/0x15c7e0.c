// 功能：实现 X509_REQ_get0_signature：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：X509_REQ_get0_signature
// 地址：0x15c7e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_REQ_get0_signature(int param_1,undefined4 *param_2,int *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x24);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_1 + 0x1c;
  }
  return;
}
