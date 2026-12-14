// 功能：实现 EC_KEY_oct2key：处理相关业务逻辑；调用 EC_POINT_new、EC_POINT_oct2point，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_oct2key
// 地址：0xc8f9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_oct2key(int param_1,byte *param_2,size_t param_3,BN_CTX *param_4)

{
  EC_GROUP *group;
  int iVar1;
  EC_POINT *p;

  if (param_1 == 0) {
    return 0;
  }
  group = *(EC_GROUP **)(param_1 + 0xc);
  if (group != (EC_GROUP *)0x0) {
    p = *(EC_POINT **)(param_1 + 0x10);
    if (p == (EC_POINT *)0x0) {
      p = EC_POINT_new(group);
      *(EC_POINT **)(param_1 + 0x10) = p;
      if (p == (EC_POINT *)0x0) {
        return 0;
      }
      group = *(EC_GROUP **)(param_1 + 0xc);
    }
    iVar1 = EC_POINT_oct2point(group,p,param_2,param_3,param_4);
    if (iVar1 != 0) {
      if (-1 < *(int *)**(undefined4 **)(param_1 + 0xc) << 0x1e) {
        *(uint *)(param_1 + 0x1c) = *param_2 & 0xfffffffe;
      }
      return 1;
    }
  }
  return 0;
}
