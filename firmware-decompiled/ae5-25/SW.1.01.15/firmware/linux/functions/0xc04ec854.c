// 功能：读取 debugfs 挂载 inode 的 i_private 选项结构，向 seq_file 依次输出非默认的 uid、gid 与 mode 字段，供挂载信息展示。
// 名称：debugfs_show_options
// 地址：0xc04ec854
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
debugfs_show_options(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  puVar2 = *(undefined4 **)(param_2 + 0x5c);
  piVar3 = (int *)puVar2[0x96];
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    if (iVar1 == -1) {
      puVar2 = &DAT_c08088d8;
      iVar1 = 0xfffe;
    }
    seq_printf(param_1,",uid=%u",iVar1,puVar2,param_4);
  }
  iVar1 = piVar3[1];
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(iVar1 + 1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = &DAT_c08088dc;
      iVar1 = 0xfffe;
    }
    seq_printf(param_1,",gid=%u",iVar1,puVar2,param_4);
  }
  if ((short)piVar3[2] != 0x1c0) {
    seq_printf(param_1,",mode=%o");
  }
  return 0;
}
