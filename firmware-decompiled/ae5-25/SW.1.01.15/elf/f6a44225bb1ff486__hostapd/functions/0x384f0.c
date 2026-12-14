// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0，使用字符串 "PASN: Invalid params"，并访问全局量 LAB_000384fa，根据条件分支处理。
// 名称：FUN_000384f0
// 地址：0x384f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000384f0(int param_1,uint param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  pbVar6 = (byte *)(param_1 + 5);
  if (param_4 == (byte *)0x0) {
    pcVar3 = "PASN: Invalid params";
    goto LAB_000384fa;
  }
  if (param_1 == 0) {
    uVar5 = 0;
LAB_00038514:
    FUN_000337a0(2,"PASN: Invalid parameters IE. len=(%u, %u)",uVar5,param_2);
    return 0xffffffff;
  }
  uVar5 = (uint)*(byte *)(param_1 + 1);
  if (((uVar5 + 2 < 5) || (param_2 < 5)) || (uVar5 + 2 != param_2)) goto LAB_00038514;
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (3 < *(byte *)(param_1 + 4)) {
    pcVar3 = "PASN: Invalid wrapped data format";
    goto LAB_000384fa;
  }
  *param_4 = *(byte *)(param_1 + 4);
  bVar1 = *(byte *)(param_1 + 3);
  uVar4 = uVar5 - 3 & 0xff;
  if ((bVar1 & 1) == 0) {
LAB_00038586:
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      if ((uVar4 < 3) || (uVar4 <= pbVar6[2] + 2)) {
        pcVar3 = "PASN: Invalid Parameters IE: group and key";
        goto LAB_000384fa;
      }
      *(undefined2 *)(param_4 + 0xc) = *(undefined2 *)pbVar6;
      bVar1 = pbVar6[2];
      *(byte **)(param_4 + 0x10) = pbVar6 + 3;
      uVar4 = (uVar4 - 3) - (uint)bVar1 & 0xff;
      param_4[0xe] = bVar1;
    }
    if (uVar4 == 0) {
      return 0;
    }
    FUN_000337a0(2,"PASN: Invalid Parameters IE. Bytes left=%u",uVar4);
    return 0xffffffff;
  }
  if (param_3 != 0) {
    if (uVar4 < 2) {
      pcVar3 = "PASN: Invalid Parameters IE: Truncated Comeback After";
      goto LAB_000384fa;
    }
    pbVar6 = (byte *)(param_1 + 7);
    *(undefined2 *)(param_4 + 2) = *(undefined2 *)(param_1 + 5);
    uVar4 = uVar5 - 5 & 0xff;
  }
  if (uVar4 != 0) {
    bVar2 = *pbVar6;
    uVar5 = (uint)bVar2;
    if (uVar5 < uVar4) {
      *(byte **)(param_4 + 8) = pbVar6 + 1;
      uVar4 = (uVar4 - 1) - uVar5 & 0xff;
      pbVar6 = pbVar6 + 1 + uVar5;
      param_4[4] = bVar2;
      goto LAB_00038586;
    }
  }
  pcVar3 = "PASN: Invalid Parameters IE: comeback len";
LAB_000384fa:
  FUN_000337a0(2,pcVar3);
  return 0xffffffff;
}
