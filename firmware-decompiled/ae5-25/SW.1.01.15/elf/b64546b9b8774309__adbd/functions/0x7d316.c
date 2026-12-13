// 功能：功能未能确认；可见将 0x24 写入 param_1 偏移 100 处的操作。
// 名称：FUN_0007d316
// 地址：0x7d316
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d316(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_10;
  int local_c;

  if ((*(uint *)(param_2 + 0x10) & 0x200) != 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x10) != 0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 100) = 0x24;
    local_c = (**(code **)(param_1 + 0x20))(0,param_1);
    if (local_c == 0) {
      return 0;
    }
  }
  iVar1 = FUN_00044656(param_2,&local_10,param_3);
  if (iVar1 != 0) {
    if (*(int *)(local_10 + 0x10) == 8) {
      return 2;
    }
    *(undefined4 *)(param_1 + 100) = 0x17;
    iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}
