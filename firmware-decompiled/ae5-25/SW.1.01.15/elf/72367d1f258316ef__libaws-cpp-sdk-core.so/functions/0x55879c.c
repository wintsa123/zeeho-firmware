// 功能：功能未能确认；函数体调用了 FUN_005586e8。
// 名称：FUN_0055879c
// 地址：0x55879c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055879c(uint *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint local_24;
  int local_10;
  uint *local_c;

  local_24 = param_3;
  local_c = param_1;
  for (local_10 = param_2; 3 < local_10; local_10 = local_10 + -4) {
    local_24 = *local_c ^ local_24;
    local_24 = *(uint *)(param_4 + (local_24 >> 0x18) * 4) ^
               *(uint *)(param_4 + ((local_24 & 0xff) + 0x300) * 4) ^
               *(uint *)(param_4 + ((local_24 >> 8 & 0xff) + 0x200) * 4) ^
               *(uint *)(param_4 + ((local_24 >> 0x10 & 0xff) + 0x100) * 4);
    local_c = local_c + 1;
  }
  uVar1 = FUN_005586e8((int)param_1 + (param_2 - local_10),local_10,local_24,param_4);
  return uVar1;
}
