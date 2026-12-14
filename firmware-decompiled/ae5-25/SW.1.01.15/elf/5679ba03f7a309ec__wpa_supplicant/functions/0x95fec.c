// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Packet，使用字符串 "EAP: Ignored truncated expanded EAP-Packet (p…"，并访问全局量 LAB_0009600e，根据条件分支处理。
// 名称：FUN_00095fec
// 地址：0x95fec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00095fec(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(param_2 + 4);
    if (3 < uVar4) {
      pcVar3 = *(char **)(param_2 + 8);
      uVar5 = (*(ushort *)(pcVar3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar3 + 2) >> 8);
      if (uVar5 <= uVar4) {
        bVar1 = pcVar3[1];
        *(uint *)(param_1 + 0x84) = (uint)bVar1;
        if (*pcVar3 == '\x02') {
          *(undefined1 *)(param_1 + 0x80) = 1;
        }
        else if (*pcVar3 == '\x05') {
          *(undefined1 *)(param_1 + 0x81) = 1;
        }
        if ((4 < uVar5) &&
           (bVar2 = pcVar3[4], *(uint *)(param_1 + 0x88) = (uint)bVar2, bVar2 == 0xfe)) {
          if (uVar5 < 0xc) {
            FUN_000204c8(2,"EAP: Ignored truncated expanded EAP-Packet (plen=%lu)",uVar5);
            return;
          }
          *(uint *)(param_1 + 0x8c) =
               (uint)(byte)pcVar3[6] << 8 | (uint)(byte)pcVar3[5] << 0x10 | (uint)(byte)pcVar3[7];
          uVar4 = *(uint *)(pcVar3 + 8);
          *(uint *)(param_1 + 0x90) =
               uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
        }
        FUN_000204c8(2,
                     "EAP: parseEapResp: rxResp=%d rxInitiate=%d respId=%d respMethod=%u respVendor=%u respVendorMethod=%u"
                     ,*(undefined1 *)(param_1 + 0x80),*(undefined1 *)(param_1 + 0x81),(uint)bVar1,
                     *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                     *(undefined4 *)(param_1 + 0x90));
        return;
      }
      pcVar3 = "EAP: Ignored truncated EAP-Packet (len=%lu plen=%lu)";
      param_2 = uVar4;
      goto LAB_0009600e;
    }
  }
  pcVar3 = "EAP: parseEapResp: invalid resp=%p len=%lu";
  uVar5 = uVar4;
LAB_0009600e:
  FUN_000204c8(2,pcVar3,param_2,uVar5);
  return;
}
