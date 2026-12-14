// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_KEY_get0_group、EC_KEY_get0_public_key、EC_POINT_cmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00202ce0
// 地址：0x202ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00202ce0(int param_1,int param_2)

{
  EC_GROUP *group;
  EC_POINT *a;
  EC_POINT *b;
  int iVar1;

  group = EC_KEY_get0_group(*(EC_KEY **)(param_2 + 0x14));
  a = EC_KEY_get0_public_key(*(EC_KEY **)(param_1 + 0x14));
  b = EC_KEY_get0_public_key(*(EC_KEY **)(param_2 + 0x14));
  if (b != (EC_POINT *)0x0 && (group != (EC_GROUP *)0x0 && a != (EC_POINT *)0x0)) {
    iVar1 = EC_POINT_cmp(group,a,b,(BN_CTX *)0x0);
    if (iVar1 == 0) {
      return 1;
    }
    if (iVar1 == 1) {
      return 0;
    }
  }
  return 0xfffffffe;
}
