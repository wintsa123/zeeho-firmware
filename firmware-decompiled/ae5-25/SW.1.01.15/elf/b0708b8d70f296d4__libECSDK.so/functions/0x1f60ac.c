// 功能：实现 SHA256_Update：设置、写入或发送数据；调用 CARRY4、FUN_001f52b0、memcpy、memset，操作全局量 LAB_001f60fe、LAB_001f614a，根据条件分支处理，返回处理结果。
// 名称：SHA256_Update
// 地址：0x1f60ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA256_Update(SHA256_CTX *c,void *data,size_t len)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  uint *__s;

  if (len == 0) {
    return 1;
  }
  uVar1 = c->Nh;
  if (CARRY4(c->Nl,len * 8)) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = c->num;
  c->Nl = c->Nl + len * 8;
  c->Nh = uVar1 + (len >> 0x1d);
  if (uVar2 == 0) {
    if (len >> 6 == 0) goto LAB_001f60fe;
LAB_001f614a:
    FUN_001f52b0(c,data);
    data = (void *)((int)data + (len & 0xffffffc0));
    len = len - (len & 0xffffffc0);
  }
  else {
    __s = c->data;
    if ((len < 0x40) && (len + uVar2 < 0x40)) {
      memcpy((void *)((int)__s + uVar2),data,len);
      c->num = len + c->num;
      return 1;
    }
    __n = 0x40 - uVar2;
    len = len - __n;
    memcpy((void *)((int)__s + uVar2),data,__n);
    data = (void *)((int)data + __n);
    FUN_001f52b0(c,__s,1);
    c->num = 0;
    memset(__s,0,0x40);
    if (len >> 6 != 0) goto LAB_001f614a;
  }
  if (len == 0) {
    return 1;
  }
LAB_001f60fe:
  c->num = len;
  memcpy(c->data,data,len);
  return 1;
}
