// 功能：删除扩展属性：构造 FUSE_REMOVEXATTR（opcode 0x18）请求携带属性名；ENOSYS 时记录不支持并返回 EOPNOTSUPP，成功后失效属性并更新 ctime。
// 名称：fuse_removexattr
// 地址：0xc04e8834
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_removexattr(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_58,0,0x48);
  if ((int)((uint)*(byte *)(iVar3 + 0xb2) << 0x1f) < 0) {
    iVar2 = -0x5f;
  }
  else {
    uStack_50 = *(undefined4 *)(param_1 + 0x128);
    uStack_4c = *(undefined4 *)(param_1 + 300);
    auStack_58[0] = 0x18;
    uStack_48 = 1;
    sVar1 = strlen(param_2);
    iStack_44 = sVar1 + 1;
    pcStack_40 = param_2;
    iVar2 = fuse_simple_request(iVar3,auStack_58);
    if (iVar2 == -0x26) {
      iVar2 = -0x5f;
      *(byte *)(iVar3 + 0xb2) = *(byte *)(iVar3 + 0xb2) | 1;
    }
    else if (iVar2 == 0) {
      iVar3 = fuse_removexattr_part_0(param_1);
      return iVar3;
    }
  }
  return iVar2;
}
