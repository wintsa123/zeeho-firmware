// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02ddc03a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9548a
// 地址：0x2d9548a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9548a(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1d0);
  FUN_ram_02d10b6c(*(int *)(iVar2 + 0x2d400) + 0xa8968,0,0x550);
  *(undefined1 *)(*(int *)(iVar2 + 0x2d400) + 0xa8968) = 5;
  if (*(char *)(iVar2 + 0x2d3f4) == '\0') {
    FUN_ram_02ddc03a(5);
  }
  *(undefined1 *)(*(int *)(iVar2 + 0x2d400) + 0xa896b) = 3;
  iVar1 = *(int *)(iVar2 + 0x2d400);
  *(undefined4 *)(iVar1 + 0xa897c) = 0x4000040;
  *(undefined4 *)(iVar1 + 0xa89e4) = *(undefined4 *)(iVar2 + 0x2d2d4);
  *(undefined1 *)(iVar1 + 0x1b2) = 0;
  return;
}
