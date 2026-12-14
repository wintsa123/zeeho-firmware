// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00011d70
// 地址：0x11d70
// 组件：dns-sd
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined2 FUN_00011d70(undefined2 param_1)

{
  undefined1 local_12;
  undefined1 uStack_11;

  local_12 = (undefined1)param_1;
  uStack_11 = (undefined1)((ushort)param_1 >> 8);
  return CONCAT11(local_12,uStack_11);
}
