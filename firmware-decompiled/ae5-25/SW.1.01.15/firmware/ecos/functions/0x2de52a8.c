// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14c 处的操作。
// 名称：FUN_ram_02de52a8
// 地址：0x2de52a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de52a8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_19;

  local_19 = 0;
  if (param_3 == 1) {
    uVar1 = FUN_ram_02de4bba(param_1,param_1 + 0x14c,param_2,&local_19);
    if (*(int *)(param_1 + 0x14c) == -1) {
      *(undefined4 *)(param_1 + 0x14c) = 0;
      return uVar1;
    }
  }
  else if (param_3 == 0) {
    uVar1 = FUN_ram_02de4bba(param_1,param_1 + 0x150,param_2,&local_19);
    if (*(int *)(param_1 + 0x150) == -1) {
      *(undefined4 *)(param_1 + 0x150) = 0;
      return uVar1;
    }
  }
  else {
    if (param_3 == 3) {
      *(undefined4 *)(param_1 + 0x14c) = param_4;
    }
    else if (param_3 == 2) {
      *(undefined4 *)(param_1 + 0x150) = param_4;
    }
    uVar1 = 0;
  }
  return uVar1;
}
