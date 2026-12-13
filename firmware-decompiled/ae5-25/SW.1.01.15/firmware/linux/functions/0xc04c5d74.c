// 功能：功能未能确认；可见对 proc_pid_make_inode、d_set_d_op 的调用。
// 名称：proc_map_files_instantiate
// 地址：0xc04c5d74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_map_files_instantiate(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;

  puVar1 = (ushort *)proc_pid_make_inode(*(undefined4 *)(param_1 + 0x1c),param_3);
  if (puVar1 == (ushort *)0x0) {
    return 0xfffffffe;
  }
  puVar1[-0xffffffff00000010] = 0x5755;
  puVar1[-0xffffffff0000000f] = 0xc04c;
  *(undefined **)(puVar1 + 0xc) = &DAT_c06d4a00;
  puVar1[0x18] = 0x40;
  puVar1[0x19] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  if (param_4 << 0x1f < 0) {
    uVar2 = 0xa100;
  }
  else {
    uVar2 = 0xa000;
  }
  *puVar1 = uVar2;
  if (param_4 << 0x1e < 0) {
    *puVar1 = *puVar1 | 0x80;
  }
  d_set_d_op(param_2,&DAT_c06d4a80);
  d_add(param_2,puVar1);
  return 0;
}
