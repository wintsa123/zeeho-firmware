// 功能：IPv6 绑定：校验地址类型/权限与设备绑定，选择地址并调用 inet_bind 完成端口绑定。
// 名称：inet6_bind
// 地址：0xc0697bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_bind(int param_1,short *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ushort uVar11;
  short *psVar12;
  bool bVar13;

  puVar10 = *(undefined4 **)(param_1 + 0x14);
  puVar9 = (undefined4 *)0x0;
  if ((1 << *(sbyte *)((int)puVar10 + 0x12) & 0xffffefbfU) != 0) {
    puVar9 = (undefined4 *)puVar10[0x72];
  }
  if (*(code **)(puVar10[8] + 0x34) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0697c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(puVar10[8] + 0x34))(puVar10);
    return uVar2;
  }
  if (param_3 < 0x18) {
    return 0xffffffea;
  }
  if (*param_2 != 10) {
    return 0xffffff9f;
  }
  psVar12 = param_2 + 4;
  uVar1 = __ipv6_addr_type(psVar12);
  uVar7 = uVar1 & 2;
  if ((uVar7 != 0) && (*(short *)(param_1 + 4) == 1)) {
    return 0xffffffea;
  }
  uVar11 = param_2[1] << 8 | (ushort)param_2[1] >> 8;
  if (((ushort)(uVar11 - 1) < 0x3ff) && (iVar3 = ns_capable(DAT_c082e2f8,10), iVar3 == 0)) {
    return 0xfffffff3;
  }
  lock_sock_nested(puVar10,0);
  if ((*(char *)((int)puVar10 + 0x12) != '\a') || (*(short *)((int)puVar10 + 0xe) != 0)) {
LAB_c0697d0e:
    uVar2 = 0xffffffea;
    goto LAB_c0697d12;
  }
  if (uVar1 == 0x1000) {
    if ((int)((uint)*(byte *)((int)puVar10 + 0x13) << 0x1a) < 0) goto LAB_c0697d0e;
    iVar3 = 0;
    if ((puVar10[5] != 0) && (iVar3 = dev_get_by_index_rcu(&DAT_c082e2c8), iVar3 == 0))
    goto LAB_c0697e9a;
    iVar6 = *(int *)(param_2 + 10);
    iVar3 = inet_addr_type_dev_table(&DAT_c082e2c8,iVar3);
    if (((*(byte *)(puVar10 + 0x79) & 0x24) == 0) &&
       ((iVar6 != 0 && (iVar3 != 2 && iVar3 != 3) && (iVar3 != 5)))) {
      uVar2 = 0xffffff9d;
      goto LAB_c0697d12;
    }
LAB_c0697d22:
    puVar10[1] = iVar6;
    puVar10[0x73] = iVar6;
    uVar4 = *(undefined4 *)(param_2 + 6);
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar8 = *(undefined4 *)(param_2 + 10);
    puVar10[0xd] = *(undefined4 *)psVar12;
    puVar10[0xe] = uVar4;
    puVar10[0xf] = uVar5;
    puVar10[0x10] = uVar8;
    if (uVar7 == 0) {
LAB_c0697d5a:
      uVar4 = *(undefined4 *)(param_2 + 6);
      uVar5 = *(undefined4 *)(param_2 + 8);
      uVar8 = *(undefined4 *)(param_2 + 10);
      bVar13 = uVar1 != 0;
      *puVar9 = *(undefined4 *)psVar12;
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
      puVar9[3] = uVar8;
      uVar2 = (*(byte *)((int)puVar10 + 0x13) & 0x3f) >> 5;
      if ((uVar1 & 0xefff) != 0) goto LAB_c0697cc8;
    }
    else {
      bVar13 = true;
      uVar2 = (*(byte *)((int)puVar10 + 0x13) & 0x3f) >> 5;
    }
  }
  else {
    if (uVar1 == 0) {
      iVar6 = 0;
      goto LAB_c0697d22;
    }
    if ((uVar1 & 0x20) == 0) {
      if (uVar7 == 0) {
        if (puVar10[5] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = dev_get_by_index_rcu(&DAT_c082e2c8);
          if (iVar3 == 0) goto LAB_c0697e9a;
        }
LAB_c0697e38:
        if (((*(byte *)(puVar10 + 0x79) & 0x24) == 0) &&
           (iVar3 = ipv6_chk_addr(&DAT_c082e2c8,psVar12,iVar3), iVar3 == 0)) {
          uVar2 = 0xffffff9d;
          goto LAB_c0697d12;
        }
      }
      else {
        if ((uVar1 & 0x30) != 0) goto LAB_c0697e14;
        if ((puVar10[5] != 0) && (iVar3 = dev_get_by_index_rcu(&DAT_c082e2c8), iVar3 == 0))
        goto LAB_c0697e9a;
      }
    }
    else {
LAB_c0697e14:
      if ((param_3 < 0x1c) || (*(int *)(param_2 + 0xc) == 0)) {
        if (puVar10[5] == 0) {
          uVar2 = 0xffffffea;
          goto LAB_c0697d12;
        }
      }
      else {
        puVar10[5] = *(int *)(param_2 + 0xc);
      }
      iVar3 = dev_get_by_index_rcu(&DAT_c082e2c8);
      if (iVar3 == 0) {
LAB_c0697e9a:
        uVar2 = 0xffffffed;
        goto LAB_c0697d12;
      }
      if (uVar7 == 0) goto LAB_c0697e38;
    }
    puVar10[1] = 0x600007f;
    puVar10[0x73] = 0x600007f;
    uVar4 = *(undefined4 *)(param_2 + 6);
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar8 = *(undefined4 *)(param_2 + 10);
    puVar10[0xd] = *(undefined4 *)psVar12;
    puVar10[0xe] = uVar4;
    puVar10[0xf] = uVar5;
    puVar10[0x10] = uVar8;
    if (uVar7 == 0) goto LAB_c0697d5a;
    bVar13 = true;
    uVar2 = (*(byte *)((int)puVar10 + 0x13) & 0x3f) >> 5;
LAB_c0697cc8:
    *(byte *)((int)puVar10 + 0x13) = *(byte *)((int)puVar10 + 0x13) | 0x20;
  }
  if ((uVar11 == 0) && ((int)((uint)*(byte *)((int)puVar10 + 0x1e5) << 0x1f) < 0)) {
    if (bVar13) {
LAB_c0697ce2:
      *(byte *)(puVar10 + 0x38) = *(byte *)(puVar10 + 0x38) | 0x40;
      goto LAB_c0697cee;
    }
  }
  else {
    iVar3 = (**(code **)(puVar10[8] + 0x4c))(puVar10,uVar11);
    if (iVar3 != 0) {
      puVar10[0x73] = 0;
      iVar3 = uVar2 << 5;
      puVar10[1] = 0;
      if (*(short *)(puVar10 + 4) != 10) {
        uVar2 = 0xffffff9e;
      }
      *(byte *)((int)puVar10 + 0x13) = *(byte *)((int)puVar10 + 0x13) & 0xdf | (byte)iVar3;
      if (*(short *)(puVar10 + 4) == 10) {
        uVar2 = 0xffffff9e;
        uVar4 = 0;
        if ((1 << (uint)*(byte *)((int)puVar10 + 0x12) & 0xffffefbfU) != 0) {
          uVar4 = puVar10[0x72];
        }
        __memzero(uVar4,0x10);
        __memzero(puVar10 + 0xd,0x10);
      }
      goto LAB_c0697d12;
    }
    if (bVar13) goto LAB_c0697ce2;
LAB_c0697cee:
    if (uVar11 != 0) {
      *(byte *)(puVar10 + 0x38) = *(byte *)(puVar10 + 0x38) | 0x80;
    }
  }
  uVar2 = 0;
  *(undefined2 *)(puVar10 + 3) = 0;
  *puVar10 = 0;
  *(ushort *)(puVar10 + 0x75) =
       *(ushort *)((int)puVar10 + 0xe) << 8 | *(ushort *)((int)puVar10 + 0xe) >> 8;
LAB_c0697d12:
  release_sock(puVar10);
  return uVar2;
}
