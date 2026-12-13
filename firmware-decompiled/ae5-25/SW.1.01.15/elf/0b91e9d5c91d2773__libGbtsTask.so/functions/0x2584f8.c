// 功能：功能未能确认。
// 名称：sds_fn_connect_cfm_pos
// 地址：0x2584f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00258520) */

void sds_fn_connect_cfm_pos(int param_1)

{
  *(undefined2 *)(sdscb + 0x14) = *(undefined2 *)(param_1 + 0x28);
  return;
}
