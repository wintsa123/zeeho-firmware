// 功能：功能未能确认；函数体调用了 FUN_00019fb0。
// 名称：FUN_00027210
// 地址：0x27210
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027210(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (DAT_00042494 << 3 <= param_2) {
    FUN_00019fb0("Logical CPU number %lu out of range");
    return 0;
  }
  if (param_2 >> 3 < DAT_00042494) {
    uVar1 = *(uint *)(param_1 + (param_2 >> 5) * 4);
    if ((int)((uVar1 >> (param_2 & 0x1f)) << 0x1f) < 0) {
      *(uint *)(param_1 + (param_2 >> 5) * 4) = uVar1 & ~(1 << (param_2 & 0x1f));
      return 1;
    }
  }
  FUN_00019fb0("Logical CPU %lu to be removed is not in the set",param_2,param_1,param_2,param_4);
  return 0;
}
