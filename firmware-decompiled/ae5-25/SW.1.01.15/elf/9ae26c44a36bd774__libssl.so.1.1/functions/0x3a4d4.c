// 功能：实现 SSL_SESSION_set1_id：设置、写入或发送数据；调用 ERR_put_error、memcpy，使用字符串 "ssl/ssl_sess.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_SESSION_set1_id
// 地址：0x3a4d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_set1_id(int param_1,void *param_2,size_t param_3)

{
  if (0x20 < param_3) {
    ERR_put_error(0x14,0x1a7,0x198,"ssl/ssl_sess.c",0x353);
    return 0;
  }
  *(size_t *)(param_1 + 0x88) = param_3;
  if ((void *)(param_1 + 0x8c) != param_2) {
    memcpy((void *)(param_1 + 0x8c),param_2,param_3);
  }
  return 1;
}
