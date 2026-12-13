// 功能：功能未能确认；函数体调用了 FUN_00483862。
// 名称：FUN_004c9cd4
// 地址：0x4c9cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c9cd4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte local_c;
  byte local_b;
  byte local_9;

  local_9 = *(byte *)(param_1 + 0xac);
  if (((*(byte *)(param_1 + 0xab) == DAT_00692830) && (*(int *)(param_1 + 0xc7c) != 1)) &&
     (0x1e < local_9)) {
    local_9 = 0x1f;
  }
  if (0x20 < local_9) {
    local_9 = 0x21;
  }
  if (local_9 == DAT_00692830) {
    local_9 = 0x1f;
  }
  local_c = local_9 / 10;
  local_b = local_9 % 10;
  iVar1 = FUN_00483862(param_2,&local_c,2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
