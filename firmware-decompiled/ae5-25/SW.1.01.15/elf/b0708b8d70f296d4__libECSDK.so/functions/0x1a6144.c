// 功能：功能未能确认。
// 名称：FUN_001a6144
// 地址：0x1a6144
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a6144(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    (*DAT_003624e0)(*puVar1);
    (*DAT_003624e0)(puVar1);
  }
  *param_1 = 0;
  return;
}
