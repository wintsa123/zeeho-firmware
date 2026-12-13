// 功能：功能未能确认；函数体调用了 FUN_000733d4、FUN_0006cb4c。
// 名称：FUN_0006d076
// 地址：0x6d076
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006d076(int param_1,undefined4 param_2)

{
  undefined1 auStack_24 [12];
  int local_18;
  undefined4 *local_14;
  int local_10;
  undefined1 *local_c;

  local_10 = 0;
  local_14 = *(undefined4 **)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x1c) == 0) {
    local_c = (undefined1 *)0x0;
  }
  else {
    local_c = auStack_24;
    FUN_000733d4(local_c,param_1);
  }
  local_10 = FUN_0006cb4c();
  if (local_10 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00094d5e(local_10,*local_14,local_14[1],local_c);
    if (local_18 == 0) {
      FUN_0006cce8(local_10);
    }
    else {
      FUN_0007155c(param_2,0x1c,local_10);
    }
  }
  return local_18;
}
