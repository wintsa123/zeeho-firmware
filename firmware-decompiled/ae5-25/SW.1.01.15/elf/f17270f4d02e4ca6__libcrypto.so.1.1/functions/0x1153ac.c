// 功能：实现 OPENSSL_LH_num_items：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_LH_num_items
// 地址：0x1153ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_LH_num_items(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}
