// 功能：构造 ARP 报文：分配 skb 并预留链路层与 ARP 头空间，填充硬件类型、协议类型、操作码、发送方/目标 MAC 与 IP 地址，调用设备 header_ops->create 生成链路头，失败释放报文。
// 名称：arp_create
// 地址：0xc06758c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int arp_create(uint param_1,undefined2 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              int param_6,void *param_7,void *param_8)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *__dest;
  code *pcVar10;

  iVar9 = ((uint)*(ushort *)(param_4 + 0x156) + (uint)*(ushort *)(param_4 + 0x15a) & 0xfffffff0) +
          0x10;
  iVar3 = __alloc_skb(iVar9 + (*(byte *)(param_4 + 0x17f) + 8) * 2 +
                      (uint)*(ushort *)(param_4 + 0x15c),0x2080020,0,0xffffffff);
  iVar8 = iVar3;
  if (iVar3 != 0) {
    iVar7 = *(int *)(iVar3 + 0xa8) + iVar9;
    *(int *)(iVar3 + 0xa8) = iVar7;
    *(short *)(iVar3 + 0x98) = (short)iVar7 - (short)*(undefined4 *)(iVar3 + 0xa4);
    *(int *)(iVar3 + 0x9c) = iVar9 + *(int *)(iVar3 + 0x9c);
    puVar4 = (ushort *)skb_put(iVar3,(*(byte *)(param_4 + 0x17f) + 8) * 2);
    *(int *)(iVar3 + 0x14) = param_4;
    *(undefined2 *)(iVar3 + 0x94) = 0x608;
    if (param_7 == (void *)0x0) {
      param_7 = *(void **)(param_4 + 0x1d8);
    }
    if (param_6 == 0) {
      param_6 = param_4 + 0x200;
    }
    if (((*(undefined4 **)(param_4 + 0x13c) == (undefined4 *)0x0) ||
        (pcVar10 = (code *)**(undefined4 **)(param_4 + 0x13c), pcVar10 == (code *)0x0)) ||
       (iVar9 = (*pcVar10)(iVar3,param_4,param_2,param_6,param_7,*(undefined4 *)(iVar3 + 0x54)),
       -1 < iVar9)) {
      uVar2 = *(ushort *)(param_4 + 0x154);
      puVar4[1] = 8;
      *puVar4 = uVar2 << 8 | uVar2 >> 8;
      uVar1 = *(undefined1 *)(param_4 + 0x17f);
      *(undefined1 *)((int)puVar4 + 5) = 4;
      puVar4[3] = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
      *(undefined1 *)(puVar4 + 2) = uVar1;
      pvVar5 = mmiocpy(puVar4 + 4,param_7,(uint)*(byte *)(param_4 + 0x17f));
      __dest = (void *)((int)pvVar5 + *(byte *)(param_4 + 0x17f) + 4);
      *(undefined4 *)((int)pvVar5 + (uint)*(byte *)(param_4 + 0x17f)) = param_5;
      if (param_8 == (void *)0x0) {
        uVar6 = 0;
        if (*(char *)(param_4 + 0x17f) != '\0') {
          __memzero(__dest);
          uVar6 = (uint)*(byte *)(param_4 + 0x17f);
        }
      }
      else {
        mmiocpy(__dest,param_8,(uint)*(byte *)(param_4 + 0x17f));
        uVar6 = (uint)*(byte *)(param_4 + 0x17f);
      }
      *(undefined4 *)((int)__dest + uVar6) = param_3;
    }
    else {
      iVar8 = 0;
      kfree_skb(iVar3);
    }
  }
  return iVar8;
}
