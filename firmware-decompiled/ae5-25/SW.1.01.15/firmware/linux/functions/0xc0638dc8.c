// 功能：设置 skb 隧道键：校验 key 长度与 flags（允许 8/22/24/28 字节及若干标志位），释放旧 dst，分配并初始化新的 metadata_dst（外层 IP、端口、VNI 等）。
// 名称：bpf_skb_set_tunnel_key
// 地址：0xc0638dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong bpf_skb_set_tunnel_key
                    (int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,uint param_5,
                    undefined4 param_6,uint param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint *__dest;
  uint auStack_3c [7];

  if ((param_7 & 0xfffffff8) == 0 && param_8 == 0) {
    __dest = param_3;
    if (param_5 != 0x1c) {
      if (0x18 < param_5) {
        return 0xffffffffffffffea;
      }
      if ((1 << (param_5 & 0xff) & 0x1400100U) == 0) {
        return 0xffffffffffffffea;
      }
      __dest = auStack_3c;
      mmiocpy(__dest,param_3,param_5);
      __memzero((int)auStack_3c + param_5,0x1c - param_5);
    }
    if ((((param_7 & 1) == 1) || (__dest[6] == 0)) && (*(short *)((int)__dest + 0x16) == 0)) {
      uVar2 = *(uint *)(param_1 + 0x48);
      if (uVar2 != 0) {
        if (-1 < (int)(uVar2 << 0x1f)) {
          dst_release(uVar2 & 0xfffffffe);
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      HintPreloadData(0x40);
      do {
        ExclusiveAccess(0x40);
        bVar1 = (bool)hasExclusiveAccess(0x40);
      } while (!bVar1);
      uVar2 = param_7 & 4;
      uRam00000080 = (ushort)uVar2;
      _DAT_00000040 = _DAT_00000040 + 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      if (uVar2 == 0) {
        uRam00000080 = 0x520;
      }
      uRam00000099 = 1;
      if (uVar2 != 0) {
        uRam00000080 = 0x521;
      }
      uVar2 = *__dest;
      uRam00000058 = 0;
      uRam0000005c = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18;
      uRam00000082 = (char)__dest[5];
      uRam00000083 = *(undefined1 *)((int)__dest + 0x15);
      if ((param_7 & 1) != 0) {
        uRam00000099 = 3;
        _DAT_00000070 = __dest[1];
        _DAT_00000074 = __dest[2];
        _DAT_00000078 = __dest[3];
        _DAT_0000007c = __dest[4];
        uVar2 = __dest[6];
        uRam00000084 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xf) << 8;
        return CONCAT44(param_8,param_7) & 0xfffffffffffffff8;
      }
      uVar2 = __dest[1];
      uRam00000064 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18;
      if ((param_7 & 2) != 0) {
        uRam00000080 = uRam00000080 & 0xfeff;
      }
      return 0;
    }
  }
  return 0xffffffffffffffea;
}
