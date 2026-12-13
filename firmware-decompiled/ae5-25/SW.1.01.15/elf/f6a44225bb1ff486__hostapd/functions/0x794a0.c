// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_000794a0
// 地址：0x794a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000794a0(int param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  bVar1 = *(byte *)((int)param_2 + 0x11);
  iVar4 = param_1 + (uint)bVar1 * 4;
  iVar3 = *(int *)(iVar4 + 0x38);
  if (iVar3 != 0) {
    iVar2 = memcmp((void *)(iVar3 + 0xc),(void *)((int)param_2 + 0xc),6);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar3 + 8);
    }
    else {
      do {
        iVar4 = iVar3;
        iVar3 = *(int *)(iVar4 + 8);
        if (iVar3 == 0) {
          FUN_000337a0(3,"AP: could not remove AP %02x:%02x:%02x:%02x:%02x:%02x from hash table",
                       *(undefined1 *)((int)param_2 + 0xc),*(undefined1 *)((int)param_2 + 0xd),
                       *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf),
                       *(undefined1 *)((int)param_2 + 0x10),(uint)bVar1);
          goto LAB_000794cc;
        }
        iVar2 = memcmp((void *)(iVar3 + 0xc),(void *)((int)param_2 + 0xc),6);
      } while (iVar2 != 0);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 8);
    }
  }
LAB_000794cc:
  FUN_00079480(param_1 + 0x34,param_2);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  free(param_2);
  return;
}
