// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、EC_GROUP_dup、EC_KEY_set_group、EC_GROUP_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00202b00
// 地址：0x202b00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00202b00(int param_1,int param_2)

{
  EC_GROUP *pEVar1;
  int iVar2;

  pEVar1 = EC_KEY_get0_group(*(EC_KEY **)(param_2 + 0x14));
  pEVar1 = EC_GROUP_dup(pEVar1);
  if ((pEVar1 == (EC_GROUP *)0x0) ||
     (iVar2 = EC_KEY_set_group(*(EC_KEY **)(param_1 + 0x14),pEVar1), iVar2 == 0)) {
    return 0;
  }
  EC_GROUP_free(pEVar1);
  return 1;
}
