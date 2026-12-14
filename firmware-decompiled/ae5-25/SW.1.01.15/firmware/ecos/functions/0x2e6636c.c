// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6594a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6636c
// 地址：0x2e6636c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6636c(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  *(code **)(param_1 + 0x30) = FUN_ram_02e65722;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  for (iVar1 = *(int *)(param_1 + 0x34); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    *(undefined1 *)(iVar1 + 3) = 0xff;
    *(undefined1 *)(iVar1 + 4) = 0;
    if (*(byte *)(iVar1 + 2) < 5) {
      *(code **)(*(int *)(iVar1 + 8) + 0x5c) = FUN_ram_02d8a2e6;
    }
    else {
      FUN_ram_02e6594a();
    }
  }
  return 1;
}
