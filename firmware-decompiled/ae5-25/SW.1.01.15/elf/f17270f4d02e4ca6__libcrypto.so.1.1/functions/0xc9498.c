// 功能：实现 EC_KEY_METHOD_get_sign：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_METHOD_get_sign
// 地址：0xc9498
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_get_sign(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x2c);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x30);
    }
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x2c);
  }
  if (param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x30);
  return;
}
