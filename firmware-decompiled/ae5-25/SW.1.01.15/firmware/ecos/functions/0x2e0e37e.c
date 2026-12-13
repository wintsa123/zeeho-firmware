// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1d4 处的操作。
// 名称：FUN_ram_02e0e37e
// 地址：0x2e0e37e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0e37e(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_21;

  FUN_ram_02e6869e("@@@@@@@@@Enter Set APE RepeatAB!\n");
  local_21 = 0;
  if (param_3 == 1) {
    uVar1 = FUN_ram_02e0e2ca(param_1,param_1 + 0x1d4,param_2,&local_21);
    if (*(int *)(param_1 + 0x1d4) == -1) {
      *(undefined4 *)(param_1 + 0x1d4) = 0;
      return uVar1;
    }
  }
  else if (param_3 == 0) {
    uVar1 = FUN_ram_02e0e2ca(param_1,param_1 + 0x1d8,param_2,&local_21);
    if (*(int *)(param_1 + 0x1d8) == -1) {
      *(undefined4 *)(param_1 + 0x1d8) = 0x1e;
      return uVar1;
    }
  }
  else {
    if (param_3 == 3) {
      *(undefined4 *)(param_1 + 0x1d4) = param_4;
    }
    else if (param_3 == 2) {
      *(undefined4 *)(param_1 + 0x1d8) = param_4;
    }
    uVar1 = 0;
  }
  return uVar1;
}
