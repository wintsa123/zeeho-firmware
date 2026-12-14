// 功能：绑定 raw IPv6 socket 到本地地址与设备：校验地址类型和设备，设置源地址并更新 raw 哈希链。
// 名称：rawv6_bind
// 地址：0xc06ae7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rawv6_bind(int param_1,short *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  short *psVar8;

  puVar6 = (undefined4 *)0x0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    puVar6 = *(undefined4 **)(param_1 + 0x1c8);
  }
  if ((param_3 < 0x18) || (*param_2 != 10)) {
    return 0xffffffea;
  }
  psVar8 = param_2 + 4;
  uVar1 = __ipv6_addr_type(psVar8);
  if ((uVar1 & 0xffff) == 0x1000) {
    return 0xffffff9d;
  }
  lock_sock_nested(param_1,0);
  if (*(char *)(param_1 + 0x12) != '\a') {
    uVar7 = 0xffffffea;
    goto LAB_c06ae806;
  }
  if ((uVar1 & 0xffff) == 0) {
    uVar7 = 0;
  }
  else {
    if ((int)(uVar1 << 0x1a) < 0) {
LAB_c06ae81c:
      if ((param_3 < 0x1c) || (*(int *)(param_2 + 0xc) == 0)) {
        if (*(int *)(param_1 + 0x14) == 0) {
          uVar7 = 0xffffffea;
          goto LAB_c06ae806;
        }
      }
      else {
        *(int *)(param_1 + 0x14) = *(int *)(param_2 + 0xc);
      }
LAB_c06ae82a:
      iVar2 = dev_get_by_index_rcu(&DAT_c082e2c8);
      uVar7 = 0xffffffed;
      if (iVar2 == 0) goto LAB_c06ae806;
      if ((uVar1 & 2) != 0) goto LAB_c06ae88c;
    }
    else {
      if ((int)(uVar1 << 0x1e) < 0) {
        if ((uVar1 & 0x30) != 0) goto LAB_c06ae81c;
        if (*(int *)(param_1 + 0x14) != 0) goto LAB_c06ae82a;
LAB_c06ae88c:
        *(undefined4 *)(param_1 + 0x1cc) = 0x600007f;
        *(undefined4 *)(param_1 + 4) = 0x600007f;
        uVar7 = 0;
        uVar3 = *(undefined4 *)(param_2 + 6);
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar5 = *(undefined4 *)(param_2 + 10);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)psVar8;
        *(undefined4 *)(param_1 + 0x38) = uVar3;
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        *(undefined4 *)(param_1 + 0x40) = uVar5;
        goto LAB_c06ae806;
      }
      if (*(int *)(param_1 + 0x14) != 0) goto LAB_c06ae82a;
      iVar2 = 0;
    }
    uVar7 = 0xffffff9d;
    iVar2 = ipv6_chk_addr(&DAT_c082e2c8,psVar8,iVar2);
    if (iVar2 == 0) goto LAB_c06ae806;
    uVar7 = 0x600007f;
  }
  *(undefined4 *)(param_1 + 0x1cc) = uVar7;
  *(undefined4 *)(param_1 + 4) = uVar7;
  uVar7 = 0;
  uVar3 = *(undefined4 *)(param_2 + 6);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)psVar8;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  uVar3 = *(undefined4 *)(param_2 + 6);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 10);
  *puVar6 = *(undefined4 *)psVar8;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = uVar5;
LAB_c06ae806:
  release_sock(param_1);
  return uVar7;
}
