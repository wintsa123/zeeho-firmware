// 功能：按名字查找 dentry：先 full_name_hash 计算 hash，再调用 d_lookup；供 lookup_one_len 等无锁场景使用。
// 名称：d_hash_and_lookup
// 地址：0xc04a1d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_hash_and_lookup(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = full_name_hash(param_1,param_2[2],param_2[1]);
  *param_2 = uVar1;
  if ((*param_1 << 0x1f < 0) &&
     (iVar2 = (**(code **)(param_1[0x16] + 8))(param_1,param_2), iVar2 < 0)) {
    return;
  }
  d_lookup(param_1,param_2);
  return;
}
