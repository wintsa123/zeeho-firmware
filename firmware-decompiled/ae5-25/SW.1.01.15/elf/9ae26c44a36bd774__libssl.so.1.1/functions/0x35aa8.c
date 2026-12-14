// 功能：实现 SSL_SESSION_get_master_key：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_SESSION_get_master_key
// 地址：0x35aa8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_SESSION_get_master_key(int param_1,void *param_2,uint param_3)

{
  uint __n;

  __n = *(uint *)(param_1 + 4);
  if (param_3 != 0) {
    if (param_3 <= __n) {
      __n = param_3;
    }
    memcpy(param_2,(void *)(param_1 + 0x48),__n);
  }
  return __n;
}
