// 功能：KEYCTL_SET_TIMEOUT 实现：查找密钥（并处理 request_key_auth 授权路径），调用 key_set_timeout 设置相对过期秒数，随后释放 key 和授权引用。
// 名称：keyctl_set_timeout
// 地址：0xc0501c40
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_set_timeout(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = lookup_user_key(param_1,3,0x20,param_4,param_4);
  if (0xfffff000 < uVar1) {
    if (uVar1 != 0xfffffff3) {
      return uVar1;
    }
    uVar1 = key_get_instantiation_authkey(param_1);
    if (0xfffff000 < uVar1) {
      return 0xfffffff3;
    }
    key_put();
    uVar1 = lookup_user_key(param_1,2,0);
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
  }
  uVar1 = uVar1 & 0xfffffffe;
  uVar2 = (*(uint *)(uVar1 + 0x44) & 0x1ff) >> 8;
  if ((int)(*(uint *)(uVar1 + 0x44) << 0x17) < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    key_set_timeout(uVar1,param_2);
  }
  key_put(uVar1);
  return uVar2;
}
