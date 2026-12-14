// 功能：实现 BF_set_key：设置、写入或发送数据；调用 memcpy、BF_encrypt，操作全局量 DAT_001753c0，根据条件分支处理，包含循环遍历。
// 名称：BF_set_key
// 地址：0x78528
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BF_set_key(BF_KEY *key,int len,uchar *data)

{
  uchar uVar1;
  uchar *puVar2;
  uint *puVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  uchar *puVar7;
  BF_KEY *pBVar8;
  undefined8 local_20;

  memcpy(key,&DAT_001753c0,0x1048);
  if (len < 0x49) {
    puVar2 = data + len;
  }
  else {
    puVar2 = data + 0x48;
  }
  puVar3 = key[-1].S + 0x3ff;
  puVar7 = data;
  do {
    uVar1 = *puVar7;
    puVar3 = puVar3 + 1;
    puVar4 = puVar7 + 1;
    if (puVar2 <= puVar7 + 1) {
      puVar4 = data;
    }
    puVar5 = puVar4 + 1;
    if (puVar2 <= puVar4 + 1) {
      puVar5 = data;
    }
    puVar6 = puVar5 + 1;
    if (puVar2 <= puVar5 + 1) {
      puVar6 = data;
    }
    puVar7 = puVar6 + 1;
    if (puVar2 <= puVar6 + 1) {
      puVar7 = data;
    }
    *puVar3 = *puVar3 ^ CONCAT31(CONCAT21(CONCAT11(uVar1,*puVar4),*puVar5),*puVar6);
  } while (puVar3 != key->P + 0x11);
  local_20 = 0;
  pBVar8 = key;
  do {
    BF_encrypt((uint *)&local_20,key);
    *(undefined8 *)pBVar8->P = local_20;
    pBVar8 = (BF_KEY *)(pBVar8->P + 2);
  } while (pBVar8 != (BF_KEY *)key->S);
  do {
    BF_encrypt((uint *)&local_20,key);
    *(undefined8 *)pBVar8->P = local_20;
    pBVar8 = (BF_KEY *)(pBVar8->P + 2);
  } while (key + 1 != pBVar8);
  return;
}
