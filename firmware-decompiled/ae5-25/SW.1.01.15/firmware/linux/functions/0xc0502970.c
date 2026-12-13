// 功能：功能未能确认；可见对 key_reject_and_link、key_revoke 的调用。
// 名称：complete_request_key
// 地址：0xc0502970
// 组件：Linux
// 反编译器：Ghidra 12.2

void complete_request_key(undefined4 *param_1,int param_2)

{
  if (param_2 < 0) {
    key_reject_and_link(*param_1,0x3c,0x7e,0,param_1[1]);
  }
  else {
    key_revoke(param_1[1]);
  }
  key_put(*param_1);
  key_put(param_1[1]);
  kfree(param_1);
  return;
}
