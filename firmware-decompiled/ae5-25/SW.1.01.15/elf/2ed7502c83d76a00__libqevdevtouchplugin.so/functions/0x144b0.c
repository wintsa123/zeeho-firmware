// 功能：功能未能确认；函数体调用了 FUN_000143ce、FUN_000143dc。
// 名称：FUN_000144b0
// 地址：0x144b0
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000144b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)*param_1;
  if (puVar2 != &QHashData::shared_null) {
    *(byte *)(puVar2 + 8) = *(byte *)(puVar2 + 8) | 1;
  }
  *param_1 = param_2;
  FUN_000143ce(param_2);
  param_2 = (undefined4 *)*param_2;
  uVar1 = *param_1;
  if (param_2 != &QHashData::shared_null) {
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xfe;
  }
  uVar1 = FUN_000143dc(uVar1);
  puVar2 = (undefined4 *)*param_1;
  param_1[1] = uVar1;
  FUN_000143ce(puVar2);
  param_1[2] = *puVar2;
  return param_1;
}
