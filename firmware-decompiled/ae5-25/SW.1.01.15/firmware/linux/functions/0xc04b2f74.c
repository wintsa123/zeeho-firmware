// 功能：按设备号查找或分配块设备 inode：以 dev_t 为哈希键调用 iget5_locked，新 inode 时初始化 i_rdev、块位图块大小、地址空间操作表并挂入 bdev inode 链表，最后 unlock_new_inode 返回 bdev 指针
// 名称：bdget
// 地址：0xc04b2f74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * bdget(uint param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint auStack_14 [2];

  auStack_14[0] = param_1;
  puVar1 = (undefined2 *)
           iget5_locked(DAT_c08009fc,(param_1 & 0xfffff) + (param_1 >> 0x14),0xc04b2ba9,0xc04b2bb9,
                        auStack_14);
  if (puVar1 == (undefined2 *)0x0) {
    puVar2 = (undefined2 *)0x0;
  }
  else {
    puVar2 = puVar1 + -0x38;
    if (*(int *)(puVar1 + 0x30) << 0x1c < 0) {
      *(undefined2 **)(puVar1 + -0x34) = puVar1;
      *(undefined4 *)(puVar1 + -0x32) = 0;
      *(undefined4 *)(puVar1 + -0x18) = 0;
      *(undefined4 *)(puVar1 + -0x16) = 0;
      *puVar1 = 0x6000;
      *(undefined4 *)(puVar1 + -0x1e) = 0;
      *(int *)(puVar1 + -0x1c) = 1 << (*(uint *)(puVar1 + 0x2a) & 0xff);
      *(undefined2 **)(puVar1 + 0x88) = puVar2;
      *(uint *)(puVar1 + 0x16) = auStack_14[0];
      *(undefined4 *)(puVar1 + 0x7c) = 0x24200c0;
      *(undefined **)(puVar1 + 0x78) = &DAT_c06d35d0;
      *(undefined2 **)((int)DAT_c0819ad8 + 4) = puVar1 + -0x10;
      *(undefined2 **)(puVar1 + -0x10) = DAT_c0819ad8;
      *(undefined2 ***)(puVar1 + -0xe) = &DAT_c0819ad8;
      DAT_c0819ad8 = puVar1 + -0x10;
      unlock_new_inode();
      return puVar2;
    }
  }
  return puVar2;
}
