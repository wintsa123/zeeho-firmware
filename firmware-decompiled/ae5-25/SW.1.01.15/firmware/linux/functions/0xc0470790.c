// 功能：向 seq_file 输出 shmem 挂载选项：size、nr_inodes、mode、uid、gid 等。
// 名称：shmem_show_options
// 地址：0xc0470790
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_show_options(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(*(int *)(param_2 + 0x5c) + 600);
  if (*puVar2 != DAT_c08008e4 >> 1) {
    seq_printf(param_1,",size=%luk",*puVar2 << 2);
  }
  uVar1 = DAT_c08008e4;
  if (DAT_c08008e4 >> 1 <= DAT_c08008e4) {
    uVar1 = DAT_c08008e4 >> 1;
  }
  if (puVar2[4] != uVar1) {
    seq_printf(param_1,",nr_inodes=%lu");
  }
  if ((short)puVar2[6] != 0x3ff) {
    seq_printf(param_1,",mode=%03ho");
  }
  uVar1 = puVar2[7];
  if (uVar1 != 0) {
    if (uVar1 == 0xffffffff) {
      uVar1 = 0xfffe;
    }
    seq_printf(param_1,",uid=%u",uVar1);
  }
  uVar1 = puVar2[8];
  if (uVar1 != 0) {
    if (uVar1 == 0xffffffff) {
      uVar1 = 0xfffe;
    }
    seq_printf(param_1,",gid=%u",uVar1);
  }
  return 0;
}
