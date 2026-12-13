// 功能：功能未能确认；函数体调用了 FUN_000a8ab8。
// 名称：FUN_00050380
// 地址：0x50380
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050380(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000a8ab8(1,0x534);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffff831;
  }
  *puVar1 = 0xffffffff;
  *param_1 = puVar1;
  return 0;
}
