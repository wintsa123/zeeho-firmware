// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0019bf60
// 地址：0x19bf60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019bf60(undefined4 *param_1)

{
  undefined4 *puVar1;

  do {
    puVar1 = (undefined4 *)param_1[1];
    (*DAT_003624e0)(*param_1);
    *param_1 = 0;
    (*DAT_003624e0)(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}
