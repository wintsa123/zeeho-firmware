// 功能：实现 SSL_SESSION_get0_id_context：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_SESSION_get0_id_context
// 地址：0x39828
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_SESSION_get0_id_context(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xac);
  }
  return param_1 + 0xb0;
}
