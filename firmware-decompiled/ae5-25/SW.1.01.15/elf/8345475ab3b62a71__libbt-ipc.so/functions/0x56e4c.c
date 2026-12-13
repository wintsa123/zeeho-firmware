// 功能：功能未能确认。
// 名称：lib_gap_local_bd_addr
// 地址：0x56e4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* lib_gap_local_bd_addr(unsigned char*) */

void lib_gap_local_bd_addr(uchar *param_1)

{
  int iVar1;

  iVar1 = DAT_00159b68;
  *(undefined4 *)param_1 = *(undefined4 *)(DAT_00159b68 + 0x30);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 0x34);
  return;
}
