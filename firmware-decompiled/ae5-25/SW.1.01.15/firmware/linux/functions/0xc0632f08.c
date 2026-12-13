// 功能：功能未能确认；可见对 nla_parse、if_nlmsg_size 的调用。
// 名称：rtnl_calcit
// 地址：0xc0632f08
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort rtnl_calcit(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 auStack_c8 [116];
  int iStack_54;

  uVar6 = *param_2 - 0x10;
  if (uVar6 < 0x10) {
    uVar3 = 0x11;
    iVar2 = 1;
  }
  else {
    uVar3 = 0x20;
    iVar2 = 0x10;
  }
  if (uVar3 <= *param_2) {
    uVar3 = iVar2 + 3U & 0xfffffffc;
    iVar2 = nla_parse(auStack_c8,0x2b,uVar3 + 0x10 + (int)param_2,uVar6 - uVar3,&DAT_c06f87e4);
    if (((-1 < iVar2) && (iStack_54 != 0)) && (iVar2 = *(int *)(iStack_54 + 4), iVar2 != 0)) {
      if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0;
        puVar4 = DAT_c082e368;
        do {
          uVar1 = if_nlmsg_size(puVar4 + -0xd,iVar2);
          puVar4 = (undefined4 *)*puVar4;
          if (uVar5 < uVar1) {
            uVar5 = uVar1;
          }
        } while ((undefined4 **)puVar4 != &DAT_c082e368);
        uVar5 = uVar5 + 0x13 & 0xfffc;
      }
      return uVar5;
    }
  }
  return 0xf40;
}
