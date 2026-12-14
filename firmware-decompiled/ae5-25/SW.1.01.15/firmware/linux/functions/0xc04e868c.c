// 功能：获取扩展属性：构造 FUSE_GETXATTR（opcode 0x16），大小为 0 时仅取所需长度并封顶 64KB，否则读取属性值；ENOSYS 时置不支持标志并返回 EOPNOTSUPP。
// 名称：fuse_getxattr
// 地址：0xc04e868c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_getxattr(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int aiStack_78 [2];
  int aiStack_70 [2];
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  char *pcStack_48;
  byte bStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_68,0,0x48);
  if ((int)((uint)*(byte *)(iVar3 + 0xb1) << 0x19) < 0) {
    iVar2 = -0x5f;
  }
  else {
    __memzero(aiStack_78);
    uStack_60 = *(undefined4 *)(param_1 + 0x128);
    uStack_5c = *(undefined4 *)(param_1 + 300);
    uStack_58 = 2;
    uStack_54 = 8;
    auStack_68[0] = 0x16;
    aiStack_78[0] = param_4;
    puStack_50 = (undefined1 *)aiStack_78;
    sVar1 = strlen(param_2);
    iStack_4c = sVar1 + 1;
    uStack_34 = 1;
    pcStack_48 = param_2;
    if (param_4 == 0) {
      piStack_2c = aiStack_70;
      iStack_30 = 8;
      iVar2 = fuse_simple_request(iVar3,auStack_68);
      if ((iVar2 == 0) && (iVar2 = aiStack_70[0], 0xffff < aiStack_70[0])) {
        iVar2 = 0x10000;
      }
    }
    else {
      bStack_38 = bStack_38 | 1;
      iStack_30 = param_4;
      piStack_2c = (int *)param_3;
      iVar2 = fuse_simple_request(iVar3,auStack_68);
    }
    if (iVar2 == -0x26) {
      iVar2 = -0x5f;
      *(byte *)(iVar3 + 0xb1) = *(byte *)(iVar3 + 0xb1) | 0x40;
    }
  }
  return iVar2;
}
