// 功能：实现 EC_KEY_set_group：设置、写入或发送数据；调用 EC_GROUP_free、EC_GROUP_dup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_set_group
// 地址：0x1c8bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
  EC_GROUP *pEVar1;

  if (*(EC_GROUP **)(key + 4) != (EC_GROUP *)0x0) {
    EC_GROUP_free(*(EC_GROUP **)(key + 4));
  }
  pEVar1 = EC_GROUP_dup(group);
  *(EC_GROUP **)(key + 4) = pEVar1;
  return (uint)(pEVar1 != (EC_GROUP *)0x0);
}
