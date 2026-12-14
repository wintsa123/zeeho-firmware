// 功能：实现 EC_KEY_set_public_key：设置、写入或发送数据；调用 EC_POINT_free、EC_POINT_dup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_set_public_key
// 地址：0xc8df0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_set_public_key(EC_KEY *key,EC_POINT *pub)

{
  int iVar1;
  EC_POINT *pEVar2;
  int iVar3;

  if ((*(code **)(*(int *)key + 0x1c) == (code *)0x0) ||
     (iVar1 = (**(code **)(*(int *)key + 0x1c))(), iVar3 = 0, iVar1 != 0)) {
    EC_POINT_free(*(EC_POINT **)(key + 0x10));
    pEVar2 = EC_POINT_dup(pub,*(EC_GROUP **)(key + 0xc));
    *(EC_POINT **)(key + 0x10) = pEVar2;
    iVar3 = 0;
    if (pEVar2 != (EC_POINT *)0x0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}
