// 功能：RPC 消息复制：复制 0x50 字节消息头并处理大负载指针，根据长度调用 sp_chunk PA/VA 转换和 DMA map/unmap
// 名称：rpc_copy
// 地址：0xc0417488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rpc_copy(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *__src;
  uint uVar5;

  puVar4 = (undefined4 *)(param_1 + -4);
  puVar3 = param_2;
  do {
    __src = puVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar3;
    puVar3 = __src;
  } while (__src != param_2 + 5);
  if (param_2 != (undefined4 *)0xf0808190) {
    if (param_1 == -0xf7f7ef0) {
      uVar5 = (uint)*(ushort *)(param_2 + 2);
      if (0x3c < uVar5) {
        if ((uVar5 < 0x1001) || (_DAT_f0808128 = sp_chunk_pa(param_2[6]), _DAT_f0808128 == 0)) {
          _DAT_f0808128 = param_2[6] + -0x7f000000;
        }
        if (_DAT_c08362fc << 0x1f < 0) {
          printk(&DAT_c074b1d0,param_2[6]);
        }
        disableIRQinterrupts();
        v7_dma_map_area(param_2[6],uVar5 + 0x43 & 0xffffffc0,1);
        return;
      }
      uVar5 = uVar5 + 3 & 0xfffffffc;
      if (uVar5 != 0) {
        do {
          puVar4 = __src + 1;
          *(undefined4 *)((int)__src + (-0xf7f7ef0 - (int)param_2)) = *__src;
          __src = puVar4;
        } while (puVar4 != (undefined4 *)((int)param_2 + uVar5 + 0x14));
        return;
      }
    }
    else {
      if (*(ushort *)(param_2 + 2) < 0x3d) {
        mmiocpy((void *)(param_1 + 0x14),__src,(uint)*(ushort *)(param_2 + 2));
        return;
      }
      *(undefined4 *)(param_1 + 0x18) = param_2[6];
    }
    return;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 8);
  if (uVar5 < 0x3d) {
    uVar5 = uVar5 + 3 & 0xfffffffc;
    if (uVar5 == 0) {
      return;
    }
    puVar4 = (undefined4 *)(param_1 + 0x14);
    do {
      puVar3 = puVar4 + 1;
      *puVar4 = *(undefined4 *)((int)puVar4 + (-0xf7f7e70 - param_1));
      puVar4 = puVar3;
    } while ((undefined4 *)(param_1 + uVar5 + 0x14) != puVar3);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = iRamf08081a8;
  if (0x1000 < uVar5) {
    iVar2 = sp_chunk_va(iRamf08081a8);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 != 0) goto LAB_c0417524;
  }
  iVar2 = iVar1 + 0x7f000000;
  *(int *)(param_1 + 0x18) = iVar2;
LAB_c0417524:
  if (_DAT_c08362fc << 0x1f < 0) {
    printk(&DAT_c074b1b0,iVar1,iVar2,uVar5);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  disableIRQinterrupts();
  v7_dma_unmap_area(iVar2,uVar5 + 0x43 & 0xffffffc0,2);
  return;
}
