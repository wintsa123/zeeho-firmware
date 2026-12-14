// 功能：实现 SSL_select_next_proto：查询、读取或获取所需数据；调用 memcmp，操作全局量 LAB_00034c8c，根据条件分支处理，包含循环遍历。
// 名称：SSL_select_next_proto
// 地址：0x34c38
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_select_next_proto
              (uchar **out,uchar *outlen,uchar *in,uint inlen,uchar *client,uint client_len)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uchar *__s1;
  uint uVar4;
  uint local_40;
  uchar *local_3c;

  uVar4 = 0;
  if (inlen != 0) {
    do {
      if (client_len == 0) {
        local_40 = (uint)in[uVar4];
      }
      else {
        local_40 = (uint)in[uVar4];
        __s1 = in + uVar4 + 1;
        uVar3 = 0;
        local_3c = in + uVar4;
        do {
          bVar1 = client[uVar3];
          if ((local_40 == bVar1) && (iVar2 = memcmp(__s1,client + uVar3 + 1,local_40), iVar2 == 0))
          {
            iVar2 = 1;
            goto LAB_00034c8c;
          }
          uVar3 = uVar3 + bVar1 + 1;
        } while (uVar3 < client_len);
      }
      uVar4 = uVar4 + local_40 + 1;
    } while (uVar4 < inlen);
  }
  __s1 = client + 1;
  iVar2 = 2;
  local_3c = client;
LAB_00034c8c:
  *out = __s1;
  *outlen = *local_3c;
  return iVar2;
}
