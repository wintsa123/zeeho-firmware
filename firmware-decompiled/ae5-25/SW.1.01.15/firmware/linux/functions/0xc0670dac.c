// 功能：IPv4 数据报连接主体：校验地址长度与族，查找输出路由并选择源地址；未绑定端口时自动绑定，设置 daddr/dport、状态与路由缓存，并将套接字加入哈希，失败清理 dst。
// 名称：__ip4_datagram_connect
// 地址：0xc0670dac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __ip4_datagram_connect(undefined4 *param_1,short *param_2,uint param_3)

{
  short sVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_a0 [128];

  if (param_3 < 0x10) {
    return 0xffffffea;
  }
  if (*param_2 != 2) {
    return 0xffffff9f;
  }
  param_1[0x17] = 0xffffffff;
  puVar7 = param_1 + 0x31;
  HintPreloadData(puVar7);
  do {
    ExclusiveAccess(puVar7);
    uVar4 = *puVar7;
    bVar9 = (bool)hasExclusiveAccess(puVar7);
  } while (!bVar9);
  *puVar7 = 0;
  dst_release(uVar4);
  uVar4 = *(uint *)(param_2 + 2);
  iVar8 = param_1[5];
  iVar6 = param_1[0x73];
  if ((uVar4 & 0xf0) == 0xe0) {
    if (iVar8 == 0) {
      iVar8 = param_1[0x7b];
    }
    if (iVar6 == 0) {
      iVar6 = param_1[0x7c];
    }
  }
  bVar2 = *(byte *)(param_1 + 0x78) & 0x1e | (byte)((param_1[0x14] & 0x3fff) >> 0xd);
  *(short *)(param_1 + 0x90) = param_2[1];
  *(char *)((int)param_1 + 0x227) = (char)((*(byte *)(param_1 + 0x79) & 0x3f) >> 5);
  *(undefined2 *)((int)param_1 + 0x242) = *(undefined2 *)(param_1 + 0x75);
  param_1[0x87] = 1;
  param_1[0x86] = iVar8;
  *(byte *)(param_1 + 0x89) = bVar2;
  param_1[0x8e] = iVar6;
  param_1[0x8f] = uVar4;
  *(undefined1 *)((int)param_1 + 0x226) = *(undefined1 *)((int)param_1 + 0xe1);
  param_1[0x88] = param_1[0x50];
  *(undefined1 *)((int)param_1 + 0x225) = 0;
  param_1[0x8a] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  if (iVar6 == 0 || uVar4 == 0) {
    uVar4 = __ip_route_output_key_hash(&DAT_c082e2c8,param_1 + 0x86,0xffffffff);
    if (0xfffff000 < uVar4) goto LAB_c0670f34;
    dst_release();
    param_1[0x86] = iVar8;
    *(byte *)(param_1 + 0x89) = bVar2;
  }
  uVar4 = ip_route_output_flow(&DAT_c082e2c8,param_1 + 0x86,param_1);
  if (uVar4 < 0xfffff001) {
    if ((*(int *)(uVar4 + 0x58) << 3 < 0) && (-1 < (int)(param_1[0x14] << 0x19))) {
      dst_release();
      return 0xfffffff3;
    }
    if (param_1[0x73] == 0) {
      param_1[0x73] = param_1[0x8e];
    }
    if (param_1[1] == 0) {
      param_1[1] = param_1[0x8e];
      if (*(code **)(param_1[8] + 0x48) != (code *)0x0) {
        (**(code **)(param_1[8] + 0x48))(param_1);
      }
    }
    *param_1 = param_1[0x8f];
    sVar1 = param_2[1];
    *(undefined1 *)((int)param_1 + 0x12) = 1;
    *(short *)(param_1 + 3) = sVar1;
    iVar6 = prandom_u32();
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    param_1[0x27] = iVar6;
    uVar3 = prandom_u32();
    param_1[0x17] = 0xffffffff;
    *(undefined2 *)((int)param_1 + 0x1d6) = uVar3;
    HintPreloadData(puVar7);
    do {
      ExclusiveAccess(puVar7);
      uVar5 = *puVar7;
      bVar9 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar9);
    *puVar7 = uVar4;
    dst_release(uVar5);
    return 0;
  }
LAB_c0670f34:
  if (uVar4 == 0xffffff9b) {
    *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
    bVar9 = 0xfffffffe < _DAT_00000078;
    _DAT_00000078 = _DAT_00000078 + 1;
    _DAT_0000007c = _DAT_0000007c + (uint)bVar9;
    __local_bh_enable_ip(0xc0670f3e,0x200);
  }
  return uVar4;
}
