// 功能：功能未能确认；函数体调用了 FUN_000150aa、FUN_000153c0。
// 名称：FUN_00015598
// 地址：0x15598
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015598(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000150aa(*param_1);
  if (iVar1 == 0) {
    FUN_000153c0(*param_1);
  }
  return param_1;
}
