// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cbf84、FUN_000204c8、FUN_00024f92、memcmp、FUN_000c7970，使用字符串 "GAS: Send action frame to %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c6940
// 地址：0xc6940
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6940(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *__s1;
  undefined4 local_28;
  undefined2 local_24;

  __s1 = (undefined4 *)(param_2 + 0xc);
  iVar1 = FUN_000cbf84(*param_1,__s1);
  local_28 = 0xffffffff;
  local_24 = 0xffff;
  FUN_000204c8(2,
               "GAS: Send action frame to %02x:%02x:%02x:%02x:%02x:%02x len=%u freq=%d prot=%d using src addr %02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_2 + 0x18),iVar1,
               *(undefined1 *)(param_2 + 0x3c),*(undefined1 *)(param_2 + 0x3d),
               *(undefined1 *)(param_2 + 0x3e),*(undefined1 *)(param_2 + 0x3f),
               *(undefined1 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 0x41));
  if (iVar1 != 0) {
    **(undefined1 **)(param_3 + 8) = 9;
  }
  FUN_00024f92(param_2 + 0x2c);
  iVar1 = *param_1;
  uVar3 = *(uint *)(iVar1 + 0x324);
  if ((uVar3 != 0) && (uVar3 <= param_4)) {
    param_4 = uVar3;
  }
  puVar4 = &local_28;
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x14) << 0x1c)) {
    if (*(int *)(*(int *)(iVar1 + 0xcc) + 0x314) == 0) {
      puVar4 = __s1;
    }
    else if (((*(int *)(iVar1 + 0xf4) != 0) && (5 < *(uint *)(iVar1 + 0x1c0))) &&
            (iVar2 = memcmp(__s1,(void *)(iVar1 + 0xdc),6), iVar2 == 0)) {
      puVar4 = __s1;
    }
  }
  iVar1 = FUN_000c7970(iVar1,*(undefined4 *)(param_2 + 0x18),__s1,param_2 + 0x3c,puVar4,
                       *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4),param_4,0xc6ac5,0);
  if (iVar1 == 0) {
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 2;
  }
  return;
}
