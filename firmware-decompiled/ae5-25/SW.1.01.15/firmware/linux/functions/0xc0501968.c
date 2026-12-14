// 功能：KEYCTL_SETPERM 实现：查找密钥，校验属主或 CAP_SYS_ADMIN 权限并验证新权限位是否合法，然后在写锁下更新 key->perm 权限字段。
// 名称：keyctl_setperm_key
// 地址：0xc0501968
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_setperm_key(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  if ((param_2 & 0xc0c0c0c0) == 0) {
    uVar1 = lookup_user_key(param_1,3,0x20);
    if (uVar1 < 0xfffff001) {
      uVar3 = uVar1 & 0xfffffffe;
      down_write(uVar3 + 0x14);
      iVar2 = capable(0x15);
      if ((iVar2 == 0) &&
         (*(int *)(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x1c
                  ) != *(int *)(uVar3 + 0x30))) {
        uVar1 = 0xfffffff3;
      }
      else {
        *(uint *)(uVar3 + 0x38) = param_2;
        uVar1 = 0;
      }
      up_write(uVar3 + 0x14);
      key_put(uVar3);
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
