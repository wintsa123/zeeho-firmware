// 功能：实现 SSL_has_matching_session_id：检查条件或比较数据并返回判断结果；调用 memcpy、CRYPTO_THREAD_read_lock、OPENSSL_LH_retrieve、CRYPTO_THREAD_unlock，根据条件分支处理，返回处理结果。
// 名称：SSL_has_matching_session_id
// 地址：0x33120
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_has_matching_session_id(SSL *ssl,uchar *id,uint id_len)

{
  int iVar1;
  int local_170 [34];
  uint local_e8;
  undefined1 auStack_e4 [212];

  if (id_len < 0x21) {
    local_170[0] = ssl->version;
    local_e8 = id_len;
    memcpy(auStack_e4,id,id_len);
    CRYPTO_THREAD_read_lock(*(undefined4 *)(ssl[3].references + 0x214));
    iVar1 = OPENSSL_LH_retrieve(*(undefined4 *)(ssl[3].references + 0x14),local_170);
    CRYPTO_THREAD_unlock(*(undefined4 *)(ssl[3].references + 0x214));
    return (uint)(iVar1 != 0);
  }
  return 0;
}
