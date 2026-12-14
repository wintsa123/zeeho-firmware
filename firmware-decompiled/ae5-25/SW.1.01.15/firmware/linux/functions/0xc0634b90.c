// 功能：处理 RTM_SETLINK 请求：解析 nlmsg 属性，按 ifindex 或 ifname 找到设备，调用 do_setlink 应用请求的 flags/mtu/name/address 等修改。
// 名称：rtnl_setlink
// 地址：0xc0634b90
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_setlink(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int iStack_b4;

  if (*param_2 < 0x20) {
    return -0x16;
  }
  iVar1 = nla_parse(auStack_c0,0x2b,param_2 + 8,*param_2 - 0x20,&DAT_c06f87e4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iStack_b4 == 0) {
    uVar2 = param_2[5];
    auStack_d0[0] = 0;
    if ((int)uVar2 < 1) {
      return -0x16;
    }
  }
  else {
    nla_strlcpy(auStack_d0);
    uVar2 = param_2[5];
    if ((int)uVar2 < 1) {
      if (iStack_b4 == 0) {
        return -0x16;
      }
      iVar1 = __dev_get_by_name(&DAT_c082e2c8,auStack_d0);
      goto LAB_c0634be2;
    }
  }
  iVar1 = __dev_get_by_index(&DAT_c082e2c8,uVar2);
LAB_c0634be2:
  if (iVar1 == 0) {
    iVar1 = -0x13;
  }
  else {
    iVar1 = do_setlink(param_1,iVar1,param_2 + 4,auStack_c0,auStack_d0,0);
  }
  return iVar1;
}
