// 功能：功能未能确认；可见对 nlmsg_valid_hdr 的调用。
// 名称：nl_cache_parse
// 地址：0x18824
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_parse(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = nlmsg_valid_hdr(param_3,*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    iVar2 = -0x15;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x5c);
    iVar1 = param_1;
    while( true ) {
      if ((int)uVar3 < 0) {
        return -0x16;
      }
      if ((uVar3 == *(ushort *)(param_3 + 4)) &&
         (iVar2 = (**(code **)(param_1 + 0x20))(param_1,param_2,param_3,param_4), iVar2 != -10))
      break;
      uVar3 = *(uint *)(iVar1 + 0x68);
      iVar1 = iVar1 + 0xc;
    }
  }
  return iVar2;
}
