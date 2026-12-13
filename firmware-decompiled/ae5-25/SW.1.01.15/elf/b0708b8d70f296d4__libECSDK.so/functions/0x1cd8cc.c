// 功能：功能未能确认；可见对 sk_find、sk_delete 的调用。
// 名称：FUN_001cd8cc
// 地址：0x1cd8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001cd8cc(int param_1,void *param_2)

{
  int loc;

  while (loc = sk_find(*(_STACK **)(param_1 + 4),param_2), -1 < loc) {
    sk_delete(*(_STACK **)(param_1 + 4),loc);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (param_2 == *(void **)(param_1 + 8)) {
    engine_unlocked_finish(param_2,0);
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  return;
}
