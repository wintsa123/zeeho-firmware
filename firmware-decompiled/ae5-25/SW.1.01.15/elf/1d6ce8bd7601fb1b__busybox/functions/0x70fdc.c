// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d99a，操作全局量 DAT_000d9a80。
// 名称：FUN_00070fdc
// 地址：0x70fdc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00070fdc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_000d9a80;
  uVar2 = FUN_000976be(*(int *)(DAT_000d9a80 + 0x18) + 1);
  FUN_0009d99a(uVar2,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x18));
  return;
}
