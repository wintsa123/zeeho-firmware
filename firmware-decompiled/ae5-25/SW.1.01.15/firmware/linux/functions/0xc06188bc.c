// 功能：读取 socket 的 inode 号：在 RCU 保护下从 sk_socket->file->f_inode 取 i_ino，安全返回给调用者。
// 名称：sock_i_ino
// 地址：0xc06188bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_i_ino(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x184) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x184) + 0x44);
  }
  __local_bh_enable_ip(0xc06188d8,0x200);
  return uVar1;
}
