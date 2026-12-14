// 功能：NCM 发送封装：将发送 skb 打包成 NTB（调用 package_for_tx 或构造 NDP 头），计算 CRC 并挂入发送请求队列、启动定时器提交 USB 传输。
// 名称：ncm_wrap_ntb
// 地址：0xc05dbb8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ncm_wrap_ntb(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  void *__dest;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;

  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xd4) == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0xde) == '\0') {
      return 0;
    }
    iVar10 = package_for_tx();
    if (iVar10 != 0) {
      return iVar10;
    }
    *(int *)(*(int *)(param_1 + 0xd0) + 0xe4) = *(int *)(*(int *)(param_1 + 0xd0) + 0xe4) + 1;
    goto LAB_c05dbd3c;
  }
  puVar9 = *(undefined4 **)(param_1 + 0xc4);
  uVar11 = *(uint *)(param_1 + 0x88);
  iVar10 = puVar9[6];
  if (*(char *)(param_1 + 200) == '\0') {
    iVar7 = *(int *)(param_1 + 0xd4);
    iVar2 = 0;
    if (iVar7 == 0) goto LAB_c05dbd5e;
LAB_c05dbbd6:
    if ((*(ushort *)(param_1 + 0xdc) < 0x20) &&
       ((uint)(*(int *)(param_2 + 0x54) + 8 + *(int *)(iVar7 + 0x54) +
               *(int *)(*(int *)(param_1 + 0xd8) + 0x54) + iVar10 * 8) <= uVar11)) {
      iVar2 = 0;
      goto LAB_c05dbc22;
    }
    iVar2 = package_for_tx(param_1);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0xd4) == 0) goto LAB_c05dbd5e;
      goto LAB_c05dbc22;
    }
  }
  else {
    uVar5 = crc32_le(0xffffffff,*(undefined4 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0x54));
    puVar3 = (uint *)skb_put(param_2,4);
    *puVar3 = ~uVar5;
    iVar7 = *(int *)(param_1 + 0xd4);
    if (iVar7 != 0) goto LAB_c05dbbd6;
    iVar2 = 0;
LAB_c05dbd5e:
    iVar8 = puVar9[2];
    iVar7 = __alloc_skb(uVar11,0x2080020,0,0xffffffff);
    *(int *)(param_1 + 0xd4) = iVar7;
    if (iVar7 != 0) {
      uVar11 = iVar8 + 3U & 0xfffffffc;
      puVar6 = (undefined4 *)skb_put(iVar7,uVar11);
      if (uVar11 != 0) {
        __memzero(puVar6,uVar11);
      }
      *puVar6 = *puVar9;
      *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar9 + 2);
      iVar7 = __alloc_skb(puVar9[3] + puVar9[4] * 0x20,0x2080020,0,0xffffffff);
      *(int *)(param_1 + 0xd8) = iVar7;
      if (iVar7 != 0) {
        puVar6 = (undefined4 *)skb_put(iVar7,puVar9[3]);
        if (uVar11 != 0) {
          __memzero(puVar6,uVar11);
        }
        *puVar6 = *(undefined4 *)(param_1 + 0xcc);
        *(undefined2 *)(param_1 + 0xdc) = 1;
LAB_c05dbc22:
        iVar10 = iVar10 * 4;
        mod_timer(param_1 + 0xf4,0xffff8ad1);
        puVar3 = (uint *)skb_put(*(undefined4 *)(param_1 + 0xd8),iVar10);
        if (iVar10 != 0) {
          __memzero(puVar3,iVar10);
        }
        iVar7 = puVar9[6];
        iVar10 = *(int *)(*(int *)(param_1 + 0xd4) + 0x54);
        uVar11 = iVar10 + 3U & 0xfffffffc;
        iVar10 = uVar11 - iVar10;
        if (iVar7 == 1) {
          *(short *)puVar3 = (short)uVar11;
        }
        else {
          if (iVar7 != 2) goto LAB_c05dbcf2;
          *puVar3 = uVar11;
        }
        if (puVar9[6] == 1) {
          *(short *)((int)puVar3 + iVar7 * 2) = (short)*(undefined4 *)(param_2 + 0x54);
        }
        else {
          if (puVar9[6] != 2) {
LAB_c05dbcf2:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc05dbcf2);
            (*pcVar1)();
          }
          *(undefined4 *)((int)puVar3 + iVar7 * 2) = *(undefined4 *)(param_2 + 0x54);
        }
        *(short *)(param_1 + 0xdc) = *(short *)(param_1 + 0xdc) + 1;
        uVar4 = skb_put(*(undefined4 *)(param_1 + 0xd4),iVar10);
        if (iVar10 != 0) {
          __memzero(uVar4,iVar10);
        }
        __dest = (void *)skb_put(*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_2 + 0x54));
        mmiocpy(__dest,*(void **)(param_2 + 0xa8),*(size_t *)(param_2 + 0x54));
        __dev_kfree_skb_any(param_2,1);
        return iVar2;
      }
    }
  }
  *(int *)(*(int *)(param_1 + 0xd0) + 0xe4) = *(int *)(*(int *)(param_1 + 0xd0) + 0xe4) + 1;
  __dev_kfree_skb_any(param_2);
LAB_c05dbd3c:
  if (*(int *)(param_1 + 0xd4) != 0) {
    __dev_kfree_skb_any(*(int *)(param_1 + 0xd4),1);
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    __dev_kfree_skb_any(*(int *)(param_1 + 0xd8),1);
  }
  return 0;
}
