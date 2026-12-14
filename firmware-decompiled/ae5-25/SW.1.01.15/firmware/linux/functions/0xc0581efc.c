// 功能：比较两个 connector 回调的标识，判断 ID 与 type 是否一致。
// 名称：cn_cb_equal
// 地址：0xc0581efc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cn_cb_equal(int *param_1,int *param_2)

{
  bool bVar1;

  if (*param_1 == *param_2) {
    bVar1 = param_1[1] == param_2[1];
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
