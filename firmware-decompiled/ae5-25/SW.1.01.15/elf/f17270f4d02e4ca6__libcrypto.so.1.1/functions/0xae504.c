// 功能：实现 DSA_SIG_get0：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：DSA_SIG_get0
// 地址：0xae504
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DSA_SIG_get0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_1[1];
  }
  return;
}
