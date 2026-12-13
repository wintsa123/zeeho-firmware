// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_42058e78
// 地址：0x42058e78
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42058e78(int param_1,void *param_2,uint param_3)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x334);
  if (uVar1 != 0) {
    if (param_3 <= uVar1) {
      uVar1 = param_3;
    }
    param_3 = param_3 - uVar1;
    memcpy(param_2,*(void **)(param_1 + 0x31c),uVar1);
    *(uint *)(param_1 + 0x33c) = *(int *)(param_1 + 0x33c) - uVar1;
    *(uint *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) - uVar1;
    *(uint *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + uVar1;
    param_2 = (void *)((int)param_2 + uVar1);
  }
  if ((param_3 == 0) || (uVar1 = *(uint *)(param_1 + 0x340), uVar1 == 0)) {
    return;
  }
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  memcpy(param_2,*(void **)(param_1 + 0x324),param_3);
  *(uint *)(param_1 + 0x33c) = *(int *)(param_1 + 0x33c) - param_3;
  *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - param_3;
  *(uint *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + param_3;
  return;
}
