// 功能：根据 ip_options 结构为出站 IPv4 报文构造选项区：复制源路由、记录路由/时间戳选项并填入时间戳或源地址，最后设置 IHL。
// 名称：ip_options_build
// 地址：0xc0654640
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_options_build(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                     int param_5)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar7 = param_2[1];
  uVar3 = param_2[3];
  uVar6 = param_2[2];
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = uVar7;
  iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  mmiocpy((void *)(iVar5 + 0x14),param_2 + 4,(uint)*(byte *)(param_2 + 2));
  if (*(byte *)(param_1 + 0x25) != 0) {
    iVar2 = (uint)*(byte *)(param_1 + 0x25) + iVar5;
    *(undefined4 *)(iVar2 + (uint)*(byte *)(iVar2 + 1) + -4) = param_3;
  }
  if (param_5 == 0) {
    uVar4 = (uint)*(byte *)(param_1 + 0x28);
    if ((int)(uVar4 << 0x1c) < 0) {
      ip_rt_get_source((*(byte *)(param_1 + 0x26) - 5) +
                       (uint)*(byte *)(iVar5 + (uint)*(byte *)(param_1 + 0x26) + 2) + iVar5,param_1,
                       param_4);
      uVar4 = (uint)*(byte *)(param_1 + 0x28);
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      ip_rt_get_source((*(byte *)(param_1 + 0x27) - 9) +
                       (uint)*(byte *)(iVar5 + (uint)*(byte *)(param_1 + 0x27) + 2) + iVar5,param_1,
                       param_4);
      uVar4 = (uint)*(byte *)(param_1 + 0x28);
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      uVar3 = inet_current_timestamp();
      iVar5 = iVar5 + (uint)*(byte *)(param_1 + 0x27);
      *(undefined4 *)(iVar5 + (uint)*(byte *)(iVar5 + 2) + -5) = uVar3;
      return;
    }
  }
  else {
    if (*(byte *)(param_1 + 0x26) != 0) {
      pvVar1 = (void *)((uint)*(byte *)(param_1 + 0x26) + iVar5);
      uVar4 = (uint)*(byte *)((int)pvVar1 + 1);
      if (uVar4 != 0) {
        mmioset(pvVar1,1,uVar4);
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf7;
    }
    if (*(byte *)(param_1 + 0x27) != 0) {
      pvVar1 = (void *)((uint)*(byte *)(param_1 + 0x27) + iVar5);
      uVar4 = (uint)*(byte *)((int)pvVar1 + 1);
      if (uVar4 != 0) {
        mmioset(pvVar1,1,uVar4);
      }
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xcf;
    }
  }
  return;
}
