// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f8f0、FUN_000337a0、packet、FUN_000337d8、Length，使用字符串 "SSL: Received packet(len=%lu) - Flags 0x%02x"，并访问全局量 LAB_00070bdc，根据条件分支处理。
// 名称：FUN_00070b14
// 地址：0x70b14
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00070b14(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
            code *param_6,code *param_7)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *local_2c [2];

  if (param_5 == 0xff) {
    param_5 = 1;
    uVar3 = 0x989c;
  }
  else if (param_5 == 0xfe) {
    param_5 = 0xd;
    uVar3 = 0x9f68;
  }
  else {
    uVar3 = 0;
  }
  pbVar4 = (byte *)FUN_0006f8f0(uVar3,param_5,param_3,local_2c);
  if (pbVar4 == (byte *)0x0) {
    return 0;
  }
  if (local_2c[0] == (byte *)0x0) {
    return 0;
  }
  pbVar9 = pbVar4 + 1;
  bVar1 = *pbVar4;
  uVar11 = (uint)bVar1;
  local_2c[0] = local_2c[0] + -1;
  FUN_000337a0(2,"SSL: Received packet(len=%lu) - Flags 0x%02x",*(undefined4 *)(param_3 + 4),uVar11)
  ;
  if ((param_6 != (code *)0x0) && (iVar6 = (*param_6)(param_1,param_4,uVar11 & 7), iVar6 < 0)) {
    return 0xffffffff;
  }
  pbVar2 = local_2c[0];
  FUN_000337d8(1,"SSL: Received data",pbVar9,local_2c[0]);
  if ((char)bVar1 < '\0') {
    if (local_2c[0] < (byte *)0x4) {
      pcVar7 = "SSL: Short frame with TLS length";
      goto LAB_00070bdc;
    }
    uVar10 = *(uint *)(pbVar4 + 1);
    pbVar4 = pbVar4 + 5;
    pbVar12 = (byte *)(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                      | uVar10 >> 0x18);
    FUN_000337a0(2,"SSL: TLS Message Length: %d",pbVar12);
    pbVar8 = local_2c[0] + -4;
    local_2c[0] = pbVar8;
    if (pbVar8 <= pbVar12) goto LAB_00070b7c;
    pcVar7 = "SSL: TLS Message Length (%d bytes) smaller than this fragment (%d bytes)";
LAB_00070c00:
    FUN_000337a0(3,pcVar7,pbVar12,pbVar8);
  }
  else {
    pbVar4 = pbVar9;
    pbVar12 = (byte *)0x0;
LAB_00070b7c:
    pbVar8 = pbVar12;
    FUN_000337a0(2,"SSL: Received packet: Flags 0x%x Message Length %u",uVar11,pbVar8);
    if (param_2[7] == 2) {
      if (local_2c[0] == (byte *)0x0) {
        FUN_000337a0(2,"SSL: Fragment acknowledged");
        return 0;
      }
      pcVar7 = "SSL: Unexpected payload in WAIT_FRAG_ACK state";
      uVar3 = 2;
    }
    else {
      piVar5 = (int *)param_2[4];
      if (piVar5 == (int *)0x0) {
LAB_00070c4a:
        if ((bVar1 & 0x40) == 0) {
          if (param_2[7] == 1) {
            FUN_000337a0(2,"SSL: All fragments received");
            param_2[7] = uVar11 & 0x40;
          }
          if (param_2[4] == 0) {
            param_2[0xb] = 1;
            param_2[10] = pbVar4;
            param_2[9] = pbVar9 + ((int)pbVar2 - (int)pbVar4);
            param_2[8] = pbVar9 + ((int)pbVar2 - (int)pbVar4);
            param_2[4] = param_2 + 8;
          }
          if (param_7 != (code *)0x0) {
            (*param_7)(param_1,param_4,param_3);
          }
          iVar6 = FUN_0007349a(**(undefined4 **)(param_1 + 0xe4),*param_2);
          if (iVar6 < 2) {
            uVar3 = 0;
            goto LAB_00070b9e;
          }
          pcVar7 = "SSL: Locally detected fatal error in TLS processing";
LAB_00070bdc:
          uVar3 = 3;
          goto LAB_00070b96;
        }
        if (param_2[4] != 0) {
LAB_00070c9e:
          param_2[7] = 1;
          return 0;
        }
        if ((char)bVar1 < '\0') {
          if ((byte *)0x10000 < pbVar8) {
            pcVar7 = "SSL: Too long TLS fragment (size over 64 kB)";
            goto LAB_00070bdc;
          }
          pbVar12 = pbVar9 + ((int)pbVar2 - (int)pbVar4);
          if (pbVar8 < pbVar12) {
            pcVar7 =
            "SSL: Too much data (%d bytes) in first fragment of frame (TLS Message Length %d bytes)"
            ;
            goto LAB_00070c00;
          }
          iVar6 = FUN_00033cfc(pbVar8);
          param_2[4] = iVar6;
          if (iVar6 != 0) {
            FUN_00070620(iVar6,pbVar4,pbVar12);
            FUN_000337a0(2,"SSL: Received %lu bytes in first fragment, waiting for %lu bytes more",
                         pbVar12,*(int *)param_2[4] - ((int *)param_2[4])[1]);
            goto LAB_00070c9e;
          }
          pcVar7 = "SSL: No memory for message";
        }
        else {
          pcVar7 = "SSL: No Message Length field in a fragmented packet";
        }
      }
      else {
        pbVar12 = pbVar9 + ((int)pbVar2 - (int)pbVar4);
        if (pbVar12 <= (byte *)(*piVar5 - piVar5[1])) {
          FUN_00070620(piVar5,pbVar4,pbVar12);
          FUN_000337a0(2,"SSL: Received %lu bytes, waiting for %lu bytes more",pbVar12,
                       *(int *)param_2[4] - ((int *)param_2[4])[1]);
          goto LAB_00070c4a;
        }
        pcVar7 = "SSL: Fragment overflow";
      }
      uVar3 = 2;
    }
LAB_00070b96:
    FUN_000337a0(uVar3,pcVar7);
  }
  uVar3 = 0xffffffff;
LAB_00070b9e:
  if ((undefined4 *)param_2[4] != param_2 + 8) {
    FUN_00033dac();
  }
  param_2[4] = 0;
  return uVar3;
}
