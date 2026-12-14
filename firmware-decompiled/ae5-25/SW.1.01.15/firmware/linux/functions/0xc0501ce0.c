// 功能：KEYCTL_GET_SECURITY 实现：查找密钥并处理 request_key_auth 授权，调用 LSM 的 key 安全标签接口获取标签字符串，用 arm_copy_to_user 拷贝给用户并释放引用。
// 名称：keyctl_get_security
// 地址：0xc0501ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_get_security(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;

  uStack_18 = param_4;
  uVar1 = lookup_user_key(param_1,2,1);
  if (0xfffff000 < uVar1) {
    if (uVar1 != 0xfffffff3) {
      return uVar1;
    }
    uVar1 = key_get_instantiation_authkey(param_1);
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
    key_put();
    uVar1 = lookup_user_key(param_1,2,0);
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
  }
  if (param_2 != 0 && param_3 != 0) {
    uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (param_2 != -1 && param_2 + 1U <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 != 0) || (iVar2 = arm_copy_to_user(param_2,&DAT_c07556d8,1), iVar2 != 0)) {
      uVar3 = 0xfffffff2;
      goto LAB_c0501d08;
    }
  }
  uVar3 = 1;
LAB_c0501d08:
  key_put(uVar1 & 0xfffffffe);
  return uVar3;
}
