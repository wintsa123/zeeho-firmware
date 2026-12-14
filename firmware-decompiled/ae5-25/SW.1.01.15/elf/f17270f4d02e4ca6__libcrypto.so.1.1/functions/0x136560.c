// 功能：实现 RIPEMD160_Update：设置、写入或发送数据；调用 CARRY4、FUN_00135210、memcpy，操作全局量 LAB_00136590、LAB_001365fe，根据条件分支处理，返回处理结果。
// 名称：RIPEMD160_Update
// 地址：0x136560
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RIPEMD160_Update(RIPEMD160_CTX *c,void *data,size_t len)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;

  if (len == 0) {
    return 1;
  }
  uVar5 = c->num;
  uVar2 = c->Nh;
  if (CARRY4(c->Nl,len * 8)) {
    uVar2 = uVar2 + 1;
  }
  c->Nl = c->Nl + len * 8;
  c->Nh = uVar2 + (len >> 0x1d);
  if (uVar5 == 0) {
    pvVar3 = data;
    if (len < 0x40) goto LAB_00136590;
LAB_001365fe:
    FUN_00135210(c,pvVar3,len >> 6);
    uVar2 = len & 0xffffffc0;
    len = len - uVar2;
    data = (void *)((int)pvVar3 + uVar2);
  }
  else {
    puVar4 = c->data;
    if ((len < 0x40) && (len + uVar5 < 0x40)) {
      memcpy((void *)((int)puVar4 + uVar5),data,len);
      c->num = len + c->num;
      return 1;
    }
    pvVar3 = (void *)((int)data + (0x40 - uVar5));
    memcpy((void *)((int)puVar4 + uVar5),data,0x40 - uVar5);
    len = len + (uVar5 - 0x40);
    FUN_00135210(c,puVar4,1);
    uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    c->num = 0;
    *puVar4 = 0;
    c->data[1] = uVar2;
    c->data[2] = uVar5;
    c->data[3] = uVar1;
    c->data[4] = 0;
    c->data[5] = uVar2;
    c->data[6] = uVar5;
    c->data[7] = uVar1;
    c->data[8] = 0;
    c->data[9] = uVar2;
    c->data[10] = uVar5;
    c->data[0xb] = uVar1;
    c->data[0xc] = 0;
    c->data[0xd] = uVar2;
    c->data[0xe] = uVar5;
    c->data[0xf] = uVar1;
    data = pvVar3;
    if (0x3f < len) goto LAB_001365fe;
  }
  if (len == 0) {
    return 1;
  }
LAB_00136590:
  c->num = len;
  memcpy(c->data,data,len);
  return 1;
}
