// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ae972
// 地址：0xae972
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000ae972(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 != 1) {
    __DT_REL[0xc3].r_offset._2_2_ = 0xc;
    __DT_REL[0xc3].r_info._0_2_ = 0x17;
    return;
  }
  uVar1 = thunk_EXT_FUN_10097f84(0xc80,*(undefined2 *)(param_1 + 8));
  if ((uVar1 < 0x10000) && (uVar1 < 10)) {
    uVar1 = 10;
  }
  else if (0xffff < uVar1) {
    uVar1 = 0xffff;
  }
                    /* WARNING: Read-only address (ram,0x00029364) is written */
  __DT_REL[0xc3].r_info._0_2_ = (short)uVar1;
                    /* WARNING: Read-only address (ram,0x00029362) is written */
  __DT_REL[0xc3].r_offset._2_2_ = (short)uVar1;
  return;
}
