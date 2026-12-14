// 功能：发送 FUSE 文件锁请求：根据是否阻塞选择 FUSE_SETLK/FUSE_SETLKW（opcode 0x20/0x21），填入文件句柄、锁拥有者、锁类型与区间，使用简单请求通道并处理结果。
// 名称：fuse_setlk
// 地址：0xc04e4e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_setlk(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;

  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 600);
  mmioset(auStack_70,0,0x48);
  if ((*(uint *)(param_2 + 0x20) & 0x80) == 0) {
    uVar2 = 0x20;
  }
  else {
    uVar2 = 0x21;
  }
  if (*(char *)(param_2 + 0x24) == '\x02') {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(((uint)&uStack_a0 & 0xffffe01f) + 0xc) + 0x1ec);
  }
  if ((*(int *)(param_2 + 0x60) == 0) || (*(int *)(*(int *)(param_2 + 0x60) + 0x14) == 0)) {
    if (-1 < (int)(*(uint *)(param_2 + 0x20) << 0x19)) {
      iVar6 = *(int *)(param_1 + 0x78);
      uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 600);
      __memzero(&uStack_a0,0x30);
      uStack_a0 = *(undefined4 *)(iVar6 + 0x10);
      uStack_9c = *(undefined4 *)(iVar6 + 0x14);
      uStack_98 = fuse_lock_owner_id(uVar5,*(undefined4 *)(param_2 + 0x1c));
      uStack_90 = *(undefined4 *)(param_2 + 0x40);
      uStack_8c = *(undefined4 *)(param_2 + 0x44);
      uStack_88 = *(undefined4 *)(param_2 + 0x48);
      uStack_84 = *(undefined4 *)(param_2 + 0x4c);
      uStack_80 = (uint)*(byte *)(param_2 + 0x24);
      if (param_3 != 0) {
        uStack_78 = uStack_78 | 1;
      }
      uStack_68 = *(undefined4 *)(iVar1 + 0x128);
      uStack_64 = *(undefined4 *)(iVar1 + 300);
      uStack_60 = 1;
      uStack_5c = 0x30;
      uStack_7c = uVar4;
      auStack_70[0] = uVar2;
      puStack_58 = (undefined1 *)&uStack_a0;
      iVar1 = fuse_simple_request(uVar3,auStack_70);
      if (iVar1 == -4) {
        iVar1 = -0x200;
      }
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x25;
  }
  return iVar1;
}
