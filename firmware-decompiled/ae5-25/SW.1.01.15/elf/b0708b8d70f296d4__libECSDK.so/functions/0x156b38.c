// 功能：实现 MD5_Final：处理相关业务逻辑；调用 md5_block_host_order，操作全局量 LAB_00156b9c，根据条件分支处理，包含循环遍历。
// 名称：MD5_Final
// 地址：0x156b38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MD5_Final(uchar *md,MD5_CTX *c)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar6;
  uint *puVar5;
  uint *puVar7;

  puVar7 = c->data;
  iVar2 = (int)c->num >> 2;
  uVar3 = c->num & 3;
  if (uVar3 == 0) {
    uVar1 = 0x80;
  }
  else {
    uVar1 = puVar7[iVar2];
    if (uVar3 == 2) {
      uVar1 = uVar1 | 0x800000;
    }
    else if (uVar3 == 3) {
      uVar1 = uVar1 | 0x80000000;
    }
    else {
      uVar1 = uVar1 | 0x8000;
    }
  }
  iVar4 = iVar2 + 1;
  puVar7[iVar2] = uVar1;
  if (iVar4 < 0xf) {
    if (iVar4 == 0xe) goto LAB_00156b9c;
  }
  else {
    if (iVar4 == 0xf) {
      c->data[0xf] = 0;
    }
    md5_block_host_order(c,puVar7,1);
    iVar4 = 0;
  }
  puVar5 = puVar7 + iVar4;
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar6;
  } while (puVar6 != c->data + 0xe);
LAB_00156b9c:
  uVar3 = c->Nh;
  c->data[0xe] = c->Nl;
  c->data[0xf] = uVar3;
  md5_block_host_order(c,puVar7,1);
  uVar3 = c->A;
  *md = (uchar)uVar3;
  md[1] = (uchar)(uVar3 >> 8);
  md[2] = (uchar)(uVar3 >> 0x10);
  md[3] = (uchar)(uVar3 >> 0x18);
  uVar3 = c->B;
  md[4] = (uchar)uVar3;
  md[5] = (uchar)(uVar3 >> 8);
  md[6] = (uchar)(uVar3 >> 0x10);
  md[7] = (uchar)(uVar3 >> 0x18);
  uVar3 = c->C;
  md[8] = (uchar)uVar3;
  md[9] = (uchar)(uVar3 >> 8);
  md[10] = (uchar)(uVar3 >> 0x10);
  md[0xb] = (uchar)(uVar3 >> 0x18);
  uVar3 = c->D;
  md[0xc] = (uchar)uVar3;
  md[0xd] = (uchar)(uVar3 >> 8);
  md[0xe] = (uchar)(uVar3 >> 0x10);
  md[0xf] = (uchar)(uVar3 >> 0x18);
  c->num = 0;
  return 1;
}
