// 功能：实现 SHA512_Update：设置、写入或发送数据；调用 CARRY4、FUN_00145220、memcpy，操作全局量 LAB_00147050、LAB_0014706a，根据条件分支处理，返回处理结果。
// 名称：SHA512_Update
// 地址：0x146fc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA512_Update(SHA512_CTX *c,void *data,size_t len)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  _union_320 *__dest;
  uint uVar6;
  uint uVar7;

  if (len == 0) {
    return 1;
  }
  uVar6 = (uint)c->Nl;
  uVar7 = *(uint *)((int)&c->Nl + 4);
  uVar2 = len >> 0x1d;
  uVar1 = len * 8;
  if (CARRY4(uVar7,uVar2) || CARRY4(uVar7 + uVar2,(uint)CARRY4(uVar6,uVar1))) {
    uVar5 = (uint)c->Nh;
    iVar3 = *(int *)((int)&c->Nh + 4);
    *(uint *)&c->Nh = uVar5 + 1;
    *(uint *)((int)&c->Nh + 4) = iVar3 + (uint)(0xfffffffe < uVar5);
  }
  uVar5 = c->num;
  *(uint *)&c->Nl = uVar6 + uVar1;
  *(uint *)((int)&c->Nl + 4) = uVar7 + uVar2 + CARRY4(uVar6,uVar1);
  __dest = &c->u;
  if (uVar5 == 0) {
    if (len < 0x80) goto LAB_00147050;
LAB_0014706a:
    FUN_00145220(c,data,len >> 7);
    pvVar4 = (void *)((int)data + (len & 0xffffff80));
    len = len & 0x7f;
  }
  else {
    uVar2 = 0x80 - uVar5;
    if (len < uVar2) {
      memcpy((void *)((int)__dest + uVar5),data,len);
      c->num = c->num + len;
      return 1;
    }
    pvVar4 = (void *)((int)data + uVar2);
    len = uVar5 + (len - 0x80);
    memcpy((void *)((int)__dest + uVar5),data,uVar2);
    c->num = 0;
    FUN_00145220(c,__dest,1);
    if (0x7f < len) {
      data = pvVar4;
      goto LAB_0014706a;
    }
  }
  if (len == 0) {
    return 1;
  }
  data = pvVar4;
LAB_00147050:
  memcpy(__dest,data,len);
  c->num = len;
  return 1;
}
