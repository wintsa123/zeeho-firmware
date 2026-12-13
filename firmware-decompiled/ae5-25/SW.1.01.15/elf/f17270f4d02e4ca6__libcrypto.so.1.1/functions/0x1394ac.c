// 功能：功能未能确认。
// 名称：RSA_get0_crt_params
// 地址：0x1394ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_get0_crt_params(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x28);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0x2c);
    }
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x28);
  }
  if (param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x2c);
  return;
}
