// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x598 处的操作。
// 名称：FUN_ram_02dbadd4
// 地址：0x2dbadd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbadd4(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x598) = 1;
  if (param_2 != 0) {
    *(int *)(param_1 + 0x59c) = param_2;
    *(undefined4 *)(param_1 + 0x5a0) = param_3;
  }
  return 0;
}
