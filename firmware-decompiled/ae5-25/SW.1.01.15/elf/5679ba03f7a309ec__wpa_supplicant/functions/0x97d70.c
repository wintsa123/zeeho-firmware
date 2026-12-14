// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000204c8、FUN_00097d50、free，使用字符串 "AP: could not remove AP %02x:%02x:%02x:%02x:%…"，并访问全局量 LAB_00097d9c，根据条件分支处理。
// 名称：FUN_00097d70
// 地址：0x97d70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097d70(int param_1,void *param_2)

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
          FUN_000204c8(3,"AP: could not remove AP %02x:%02x:%02x:%02x:%02x:%02x from hash table",
                       *(undefined1 *)((int)param_2 + 0xc),*(undefined1 *)((int)param_2 + 0xd),
                       *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf),
                       *(undefined1 *)((int)param_2 + 0x10),(uint)bVar1);
          goto LAB_00097d9c;
        }
        iVar2 = memcmp((void *)(iVar3 + 0xc),(void *)((int)param_2 + 0xc),6);
      } while (iVar2 != 0);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 8);
    }
  }
LAB_00097d9c:
  FUN_00097d50(param_1 + 0x34,param_2);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  free(param_2);
  return;
}
