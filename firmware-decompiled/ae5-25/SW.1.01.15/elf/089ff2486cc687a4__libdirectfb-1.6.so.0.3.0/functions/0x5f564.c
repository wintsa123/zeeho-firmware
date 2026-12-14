// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_module_unref、direct_free，操作全局量 DAT_000c0f20、DAT_000c0f24，根据条件分支处理，返回处理结果。
// 名称：FUN_0005f564
// 地址：0x5f564
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f564(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x10);
  uVar1 = (*pcVar2)(param_2,*(undefined4 *)(DAT_000c0f20 + 0x14),
                    *(undefined4 *)(DAT_000c0f24 + 0x158),pcVar2,param_4);
  direct_module_unref(*(undefined4 *)(DAT_000c0f20 + 0xc));
  if (*(int *)(DAT_000c0f20 + 0x14) != 0) {
    direct_free();
  }
  DAT_000c0f20 = 0;
  DAT_000c0f24 = 0;
  return uVar1;
}
