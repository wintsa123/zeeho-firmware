// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84aae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d98e04
// 地址：0x2d98e04
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d98e04(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x2d388) + 0x80);
  *(int *)(iVar2 + 0x2d394) = *(int *)(iVar2 + 0x2d394) + -1;
  *(undefined4 *)(iVar2 + 0x2d39c) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar2 + 0x2d3fc) = 0;
  FUN_ram_02d84aae();
  if (*(char *)(param_2 + 1) != '\x03') {
    *(undefined4 *)(iVar2 + 0x2d910) = 0;
    *(undefined4 *)(iVar2 + 0x2d90c) = 0;
  }
  *(undefined4 *)(iVar2 + 0x2d388) = 0;
  *(undefined4 *)(iVar2 + 0x2d38c) = 0;
  *(code **)(iVar2 + 8) = FUN_ram_02d98936;
  return;
}
