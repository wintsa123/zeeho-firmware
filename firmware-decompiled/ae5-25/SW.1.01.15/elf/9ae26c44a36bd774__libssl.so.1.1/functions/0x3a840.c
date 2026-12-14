// 功能：实现 SSL_CTX_sess_get_new_cb：初始化、分配或创建对象并建立所需关联；返回处理结果。
// 名称：SSL_CTX_sess_get_new_cb
// 地址：0x3a840
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_sess_get_new_cb(ssl_st *ssl,SSL_SESSION *sess)

{
  return ssl->quiet_shutdown;
}
