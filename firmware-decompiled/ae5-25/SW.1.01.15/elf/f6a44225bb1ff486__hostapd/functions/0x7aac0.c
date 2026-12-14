// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、memset、FUN_00026c4a、FUN_00027ef4、FUN_000280cc，使用字符串 "SAE: Assign STA %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007aac0
// 地址：0x7aac0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007aac0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 local_98;
  undefined4 local_94 [33];

  iVar3 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x8c), 0 < iVar3)) {
    uVar4 = (uint)*(byte *)(param_2 + 0xd);
    uVar5 = (uint)*(byte *)(param_2 + 0xc);
    uVar6 = (uint)*(byte *)(param_2 + 0xb);
    uVar7 = (uint)*(byte *)(param_2 + 10);
    FUN_000337a0(2,"SAE: Assign STA %02x:%02x:%02x:%02x:%02x:%02x to VLAN ID %d",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),uVar7,uVar6,uVar5,uVar4,
                 iVar3);
    memset(local_94,0,0x84);
    local_98 = 1;
    local_94[0] = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x124) + 0x4c) + 0x8c);
    iVar1 = FUN_00026c4a(*(undefined4 *)(*(int *)(param_1 + 8) + 0x29c),&local_98);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
      FUN_000337a0(3,"Invalid VLAN ID %d in sae_password",*(undefined4 *)(iVar1 + 0x8c),iVar1,uVar7,
                   uVar6,uVar5,uVar4,iVar3);
      return;
    }
    iVar3 = FUN_00027ef4(param_1,param_2,&local_98);
    if ((iVar3 < 0) || (iVar3 = FUN_000280cc(param_1,param_2), iVar3 < 0)) {
      FUN_000337a0(3,
                   "Failed to assign VLAN ID %d from sae_password to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x124) + 0x4c) + 0x8c),
                   *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
      return;
    }
  }
  *(undefined2 *)(param_2 + 0x50) = 3;
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 1;
  FUN_0002d928(param_1,param_2);
  FUN_0002d1f8(*(undefined4 *)(param_2 + 0x9c),0);
  FUN_0007985c(param_2,3,"Accept Confirm");
  FUN_00075458(*(undefined4 *)(*(int *)(param_2 + 0x124) + 0x3c),0);
  iVar3 = *(int *)(param_2 + 0x124);
  uVar2 = *(undefined4 *)(param_1 + 0x54c);
  uVar8 = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = uVar8;
  FUN_0002be0c(uVar2,param_2 + 8,iVar3 + 6,iVar3 + 0x26);
  FUN_00079a18(param_1,param_2,0);
  return;
}
