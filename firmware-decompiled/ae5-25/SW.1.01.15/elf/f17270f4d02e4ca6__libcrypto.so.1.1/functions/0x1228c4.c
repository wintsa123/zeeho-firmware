// 功能：功能未能确认。
// 名称：OCSP_resp_get0_id
// 地址：0x1228c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OCSP_resp_get0_id(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    *param_3 = *(undefined4 *)(param_1 + 8);
    *param_2 = 0;
    return 1;
  }
  if (*(int *)(param_1 + 4) == 1) {
    *param_2 = *(undefined4 *)(param_1 + 8);
    *param_3 = 0;
    return 1;
  }
  return 0;
}
