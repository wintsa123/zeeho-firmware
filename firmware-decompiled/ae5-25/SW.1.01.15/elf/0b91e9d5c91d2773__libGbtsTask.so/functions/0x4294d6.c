// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004294d6
// 地址：0x4294d6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004294d6(int param_1,int param_2)

{
  undefined4 local_8;

  local_8 = 0;
  if (((*(byte *)(param_2 + 0x2b6) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0x2b6) << 0x1e))) {
    if (param_1 != 0) {
      local_8 = *(undefined4 *)((_DAT_8f6c001f + 3 & 0xfffffffc) + param_1);
    }
  }
  else {
    local_8 = (*_DAT_3ca40005)(param_2);
  }
  return local_8;
}
