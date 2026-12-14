// 功能：以太网 GRO 接收处理：确保线性化以太网头并从帧中取以太网地址/协议，匹配已存在的 GRO 流（同地址与协议），更新 GRO 头偏移、校验和并调用协议 gro_receive 回调继续合并；无匹配或失败时置 NAPI_GRO_CB 完成标志。
// 名称：eth_gro_receive
// 地址：0xc063d288
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_gro_receive(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  short *psVar9;

  iVar8 = *(int *)(param_2 + 0x20);
  uVar5 = iVar8 + 0xe;
  if (*(uint *)(param_2 + 0x1c) < uVar5) {
    uVar2 = *(uint *)(param_2 + 0x54);
    if ((uVar5 <= uVar2 - *(int *)(param_2 + 0x58)) ||
       ((uVar5 <= uVar2 &&
        (iVar7 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar2) + uVar5), iVar7 != 0)))
       ) {
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      psVar9 = (short *)(*(int *)(param_2 + 0xa8) + iVar8);
      if (psVar9 != (short *)0x0) {
        piVar3 = (int *)*param_1;
        goto joined_r0xc063d2ba;
      }
    }
    uVar4 = 1;
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)*param_1;
    psVar9 = (short *)(*(int *)(param_2 + 0x18) + iVar8);
joined_r0xc063d2ba:
    if (piVar3 == (int *)0x0) {
      iVar8 = gro_find_receive_by_type(psVar9[6]);
    }
    else {
      do {
        if (((int)((uint)*(byte *)((int)piVar3 + 0x32) << 0x1f) < 0) &&
           (iVar7 = piVar3[0x2a] + iVar8,
           ((*(int *)(iVar7 + 2) != *(int *)(psVar9 + 1) ||
            *(int *)(psVar9 + 3) != *(int *)(iVar7 + 6)) ||
           *(int *)(psVar9 + 5) != *(int *)(iVar7 + 10)) ||
           *psVar9 != *(short *)(piVar3[0x2a] + iVar8))) {
          *(byte *)((int)piVar3 + 0x32) = *(byte *)((int)piVar3 + 0x32) & 0xfe;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      iVar8 = gro_find_receive_by_type(psVar9[6]);
    }
    if (iVar8 == 0) {
      uVar4 = 1;
      uVar1 = 0;
    }
    else {
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 0xe;
      if ((int)((uint)*(byte *)(param_2 + 0x32) << 0x1d) < 0) {
        uVar2 = *(uint *)(param_2 + 0x34);
        uVar5 = csum_partial(psVar9,0xe,0);
        *(uint *)(param_2 + 0x34) = uVar2 + ~uVar5 + (uint)CARRY4(uVar2,~uVar5);
      }
      pcVar6 = *(code **)(iVar8 + 8);
      uVar5 = ((*(byte *)(param_2 + 0x33) & 0x7f) >> 3) + 1 & 0xf;
      *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) & 0x87 | (byte)(uVar5 << 3);
      if (uVar5 == 0xf) {
        uVar1 = 0;
        uVar4 = 0;
        *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) | 1;
      }
      else {
        uVar1 = (*pcVar6)(param_1,param_2);
        uVar4 = 0;
      }
    }
  }
  *(ushort *)(param_2 + 0x24) = uVar4 | *(ushort *)(param_2 + 0x24);
  return uVar1;
}
