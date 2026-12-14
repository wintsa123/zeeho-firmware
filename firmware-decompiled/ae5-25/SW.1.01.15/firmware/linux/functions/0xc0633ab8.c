// 功能：处理 RTM_GETLINK 转储：解析请求过滤条件（family、kind、group、master、ext mask），按条件遍历设备，调用 rtnl_fill_ifinfo 生成多条 RTM_NEWLINK 回复。
// 名称：rtnl_dump_ifinfo
// 地址：0xc0633ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_dump_ifinfo(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [40];
  int iStack_b0;
  int iStack_90;
  int iStack_64;

  iVar9 = param_2[10];
  iVar8 = param_2[0xb];
  param_2[9] = DAT_c082e378;
  uVar3 = *(uint *)param_2[1];
  uVar1 = uVar3 - 0x10;
  if (uVar1 < 0x10) {
    uVar5 = 0x11;
    iVar4 = 1;
  }
  else {
    uVar5 = 0x20;
    iVar4 = 0x10;
  }
  if ((uVar3 < uVar5) ||
     (uVar3 = iVar4 + 3U & 0xfffffffc,
     iVar4 = nla_parse(auStack_d8,0x2b,param_2[1] + uVar3 + 0x10,uVar1 - uVar3,&DAT_c06f87e4),
     iVar4 < 0)) {
    iVar4 = 0;
    iVar7 = 0;
    uStack_e0 = 2;
    iStack_e4 = 0;
    goto LAB_c0633b3e;
  }
  if (iStack_64 == 0) {
    iStack_e4 = iStack_64;
    if (iStack_b0 != 0) goto LAB_c0633b26;
LAB_c0633c12:
    iVar4 = iStack_b0;
    if (iStack_90 == 0) {
      uStack_e0 = 2;
      iVar4 = 0;
      iVar7 = iStack_90;
      goto LAB_c0633b3e;
    }
LAB_c0633b2c:
    iStack_90 = linkinfo_to_kind_ops();
  }
  else {
    iStack_e4 = *(int *)(iStack_64 + 4);
    if (iStack_b0 == 0) goto LAB_c0633c12;
LAB_c0633b26:
    iVar4 = *(int *)(iStack_b0 + 4);
    if (iStack_90 != 0) goto LAB_c0633b2c;
  }
  if (iVar4 == 0 && iStack_90 == 0) {
    uStack_e0 = 2;
    iVar4 = 0;
    iStack_90 = 0;
  }
  else {
    uStack_e0 = 0x22;
  }
  iVar7 = iStack_90;
LAB_c0633b3e:
  if (iVar9 < 0x100) {
    do {
      iVar6 = 0;
      if (*(int *)(iVar9 * 4) != 0) {
        iVar10 = *(int *)(iVar9 * 4) + -0x220;
        if (iVar10 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          do {
            if ((((iVar4 == 0) ||
                 ((iVar2 = netdev_master_upper_dev_get(iVar10), iVar2 != 0 &&
                  (iVar4 == *(int *)(iVar2 + 0xc0))))) &&
                ((iVar7 == 0 || (iVar7 == *(int *)(iVar10 + 0x414))))) && (iVar8 <= iVar6)) {
              iVar2 = rtnl_fill_ifinfo(param_1,iVar10,0x10,*(undefined4 *)(*param_2 + 0x24),
                                       *(undefined4 *)(param_2[1] + 8),0,uStack_e0,iStack_e4);
              if (iVar2 < 0) {
                iVar8 = *(int *)(param_1 + 0x54);
                if (*(int *)(param_1 + 0x54) != 0) goto LAB_c0633b9c;
                goto LAB_c0633b9e;
              }
              iVar2 = param_2[9];
              if ((param_2[8] != 0) && (param_2[8] != iVar2)) {
                *(ushort *)(*(int *)(param_1 + 0xa8) + 6) =
                     *(ushort *)(*(int *)(param_1 + 0xa8) + 6) | 0x10;
                iVar2 = param_2[9];
              }
              param_2[8] = iVar2;
            }
            iVar6 = iVar6 + 1;
          } while ((*(int *)(iVar10 + 0x220) != 0) &&
                  (iVar10 = *(int *)(iVar10 + 0x220) + -0x220, iVar10 != 0));
        }
      }
      iVar9 = iVar9 + 1;
      iVar8 = 0;
    } while (iVar9 != 0x100);
    iVar8 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar6 = 0;
    iVar8 = *(int *)(param_1 + 0x54);
  }
LAB_c0633b9c:
  iVar2 = iVar8;
LAB_c0633b9e:
  param_2[10] = iVar9;
  param_2[0xb] = iVar6;
  return iVar2;
}
