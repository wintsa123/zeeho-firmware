// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117fb8
// 地址：0x117fb8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00117fb8(int param_1,int param_2)

{
  undefined4 local_8;

  local_8 = 0;
  if (((*(byte *)(param_2 + 0x2b6) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0x2b6) << 0x1e))) {
    if (param_1 != 0) {
      local_8 = *(undefined4 *)(param_1 + 8);
    }
  }
  else {
    local_8 = (*(code *)0x76697264)(param_2);
  }
  return local_8;
}
