// 功能：填充diag消息扩展属性：写uid/inode/shutdown/mark/cgroup/peer等netlink属性。
// 名称：inet_diag_msg_attrs_fill
// 地址：0xc0687a78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet_diag_msg_attrs_fill
          (int param_1,undefined4 param_2,char *param_3,int param_4,undefined4 param_5,char param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 auStack_24 [2];

  auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,*(undefined1 *)(param_1 + 0x17e));
  iVar2 = nla_put(param_2,8,1,auStack_24);
  if (iVar2 != 0) {
    return 1;
  }
  if (param_4 << 0x1b < 0) {
    auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,*(undefined1 *)(param_1 + 0x1e0));
    iVar2 = nla_put(param_2,5,1,auStack_24);
    if (iVar2 < 0) {
      return 1;
    }
    cVar1 = *param_3;
  }
  else {
    cVar1 = *param_3;
  }
  if (cVar1 == '\n') {
    if (param_4 << 0x1a < 0) {
      iVar2 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar2 = *(int *)(param_1 + 0x1c8);
      }
      auStack_24[0]._1_3_ = (undefined3)((uint)auStack_24[0] >> 8);
      auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,*(undefined1 *)(iVar2 + 0x41));
      iVar2 = nla_put(param_2,6,1,auStack_24);
      if (iVar2 < 0) {
        return 1;
      }
    }
    if ((0x480 >> *(sbyte *)(param_1 + 0x12)) << 0x1f < 0) {
      auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,(char)((*(byte *)(param_1 + 0x13) & 0x3f) >> 5));
      iVar2 = nla_put(param_2,0xb,1,auStack_24);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  if (param_6 != '\0') {
    auStack_24[0] = *(undefined4 *)(param_1 + 0x140);
    iVar2 = nla_put(param_2,0xf,4,auStack_24);
    if (iVar2 != 0) {
      return 1;
    }
  }
  iVar2 = sock_i_uid(param_1);
  if (iVar2 == -1) {
    iVar2 = 0xfffe;
  }
  *(int *)(param_3 + 0x40) = iVar2;
  uVar3 = sock_i_ino(param_1);
  *(undefined4 *)(param_3 + 0x44) = uVar3;
  return 0;
}
