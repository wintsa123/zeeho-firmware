// 功能：实现 DH_check_params_ex：检查条件或比较数据并返回判断结果；调用 DH_check_params、ERR_put_error，使用字符串 "crypto/dh/dh_check.c"，根据条件分支处理，返回处理结果。
// 名称：DH_check_params_ex
// 地址：0xac124
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool DH_check_params_ex(undefined4 param_1)

{
  int local_c [2];

  local_c[0] = 0;
  DH_check_params(param_1,local_c);
  if (local_c[0] << 0x1f < 0) {
    ERR_put_error(5,0x7a,0x75,"crypto/dh/dh_check.c",0x1c);
  }
  if (local_c[0] << 0x1c < 0) {
    ERR_put_error(5,0x7a,0x78,"crypto/dh/dh_check.c",0x1e);
    return local_c[0] == 0;
  }
  return local_c[0] == 0;
}
