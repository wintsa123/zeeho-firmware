// 功能：功能未能确认；可见调用方 std::__uninitialized_default_1::__uninit_default。
// 名称：FUN_001cd31a
// 地址：0x1cd31a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cd31a(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = operator_new(0x28,param_1);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *puVar2 = 0;
  puVar2[1] = uVar1;
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = uVar1;
  puVar2[6] = 0;
  puVar2[7] = uVar1;
  puVar2[8] = 0;
  puVar2[9] = uVar1;
  FUN_001c407c(puVar2);
  return;
}
