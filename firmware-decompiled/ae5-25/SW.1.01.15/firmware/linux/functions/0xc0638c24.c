// 功能：从 skb 关联的隧道 metadata 读取隧道键：校验 dst 与 metadata 存在及标志，按请求长度 8/22/28 字节拷贝或拆分外层 IP、端口、VNI 等字段，失败时清零输出缓冲。
// 名称：bpf_skb_get_tunnel_key
// 地址：0xc0638c24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_get_tunnel_key
          (int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,size_t param_5,
          undefined4 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint auStack_34 [5];
  undefined1 uStack_20;
  undefined1 uStack_1f;

  uVar2 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uVar2 == 0) {
LAB_c0638c8a:
    uVar2 = 0xffffffea;
  }
  else {
    if ((int)((uint)*(ushort *)(uVar2 + 0x30) << 0x16) < 0) {
      iVar3 = uVar2 + 0x58;
    }
    else {
      if (*(int *)(uVar2 + 0x4c) == 0) goto LAB_c0638c8a;
      iVar3 = *(int *)(uVar2 + 0x4c) + 0x16;
    }
    if ((iVar3 == 0) || (uVar2 = param_7 & 0xfffffffe, uVar2 != 0 || param_8 != 0))
    goto LAB_c0638c8a;
    puVar4 = param_3;
    if ((*(byte *)(iVar3 + 0x41) & 2) != 0) {
      if (param_7 == 0 && param_8 == 0) goto LAB_c0638cec;
      if (param_5 != 0x1c) goto LAB_c0638cfa;
      uVar1 = *(uint *)(iVar3 + 4);
      *param_3 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
      *(undefined1 *)(param_3 + 5) = *(undefined1 *)(iVar3 + 0x2a);
      *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)(iVar3 + 0x2b);
LAB_c0638cc0:
      uVar6 = *(uint *)(iVar3 + 0xc);
      uVar5 = *(uint *)(iVar3 + 0x10);
      uVar1 = *(uint *)(iVar3 + 0x14);
      puVar4[1] = *(uint *)(iVar3 + 8);
      puVar4[2] = uVar6;
      puVar4[3] = uVar5;
      puVar4[4] = uVar1;
      uVar1 = *(uint *)(iVar3 + 0x2c);
      puVar4[6] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18;
LAB_c0638c7e:
      if (param_5 != 0x1c) {
        mmiocpy(param_3,puVar4,param_5);
      }
      goto LAB_c0638c82;
    }
    if (param_7 == 0 && param_8 == 0) {
      if (param_5 == 0x1c) {
        uVar1 = *(uint *)(iVar3 + 4);
        *param_3 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18;
        *(undefined1 *)(param_3 + 5) = *(undefined1 *)(iVar3 + 0x2a);
        *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)(iVar3 + 0x2b);
      }
      else {
LAB_c0638cfa:
        if ((param_5 - 0x16 & 0xfffffffd) != 0) {
          if (param_5 != 8) goto LAB_c0638c8a;
          if ((*(byte *)(iVar3 + 0x41) & 2) != 0) {
            uVar2 = 0xffffffea;
            goto LAB_c0638c96;
          }
        }
        uVar1 = *(uint *)(iVar3 + 4);
        uStack_20 = *(undefined1 *)(iVar3 + 0x2a);
        uStack_1f = *(undefined1 *)(iVar3 + 0x2b);
        auStack_34[0] =
             uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
        puVar4 = auStack_34;
        if (param_7 != 0 || param_8 != 0) goto LAB_c0638cc0;
      }
      uVar1 = *(uint *)(iVar3 + 8);
      puVar4[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18;
      goto LAB_c0638c7e;
    }
LAB_c0638cec:
    uVar2 = 0xffffffb9;
  }
  param_8 = -1;
  if (param_5 != 0) {
LAB_c0638c96:
    __memzero();
    return CONCAT44(0xffffffff,uVar2);
  }
LAB_c0638c82:
  return CONCAT44(param_8,uVar2);
}
