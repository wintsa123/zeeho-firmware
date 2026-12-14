// 功能：初始化 inode 的通用字段：清零结构体、初始化 i_rwsem、i_mapping 与 a_ops、i_op/i_fop、i_state、i_flags、i_ino、i_uid/i_gid、fsnotify 结构、i_devices 等，返回 0 或错误。
// 名称：inode_init_always
// 地址：0xc04a22ec
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong inode_init_always(int param_1,int param_2)

{
  byte bVar1;
  char in_CY;
  char in_OV;
  byte in_Q;

  *(int *)(param_2 + 0x1c) = param_1;
  bVar1 = *(byte *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x18) = 0xc06d2c80;
  *(undefined **)(param_2 + 0xbc) = &DAT_c06d2d00;
  *(uint *)(param_2 + 0x54) = (uint)bVar1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 1;
  *(undefined4 *)(param_2 + 0x28) = 1;
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined2 *)(param_2 + 2) = 8;
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined2 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x110) = 0;
  *(undefined4 *)(param_2 + 0x114) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  __init_rwsem(param_2 + 100,"&inode->i_rwsem",&DAT_c084484c);
  *(undefined4 *)(param_2 + 0xb4) = 0;
  *(undefined4 *)(param_2 + 0xf4) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  *(undefined4 *)(param_2 + 0x104) = 0;
  *(undefined4 *)(param_2 + 0xec) = 0;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0x118) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(int *)(param_2 + 0xc4) = param_2;
  *(int *)(param_2 + 0x20) = param_2 + 0xc4;
  *(undefined4 *)(param_2 + 0xf8) = 0x24200ca;
  *(undefined **)(param_2 + 0xf0) = &DAT_c06d2d78;
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  disableIRQinterrupts();
  DAT_c08198d4 = DAT_c08198d4 + 1;
  return (ulonglong)((uint)(byte)(in_CY << 2 | in_OV << 1 | in_Q) << 0x1b) << 0x20;
}
