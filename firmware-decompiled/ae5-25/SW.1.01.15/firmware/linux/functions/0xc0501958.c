// 功能：KEYCTL_CHOWN 实现：uid 与 gid 均为 -1 时直接返回 0，否则转调 keyctl_chown_key.part.0 完成找 key、属主/权限校验与 uid/gid、配额归属的修改。
// 名称：keyctl_chown_key
// 地址：0xc0501958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keyctl_chown_key(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if ((param_2 & param_3) == 0xffffffff) {
    return 0;
  }
  uVar1 = keyctl_chown_key_part_0();
  return uVar1;
}
