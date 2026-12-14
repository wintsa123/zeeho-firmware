// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x534、0x2b3，返回处理结果。
// 名称：FUN_ram_02dcc4f6
// 地址：0x2dcc4f6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc4f6(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x534);
  if (1 < param_2 - 0xfdU) {
    *(undefined1 *)(param_1 + (iVar1 + 0x16) * 0x20) = 0;
  }
  iVar2 = param_1 + iVar1 * 0x20;
  *(undefined1 *)(iVar2 + 0x2b3) = 0;
  *(undefined4 *)(iVar2 + 0x2b4) = 0;
  *(undefined4 *)(iVar2 + 0x2b8) = 0xffffffff;
  *(undefined4 *)(iVar2 + 700) = 0xffffffff;
  *(char *)(iVar2 + 0x2b1) = (char)param_2;
  *(undefined1 *)(iVar2 + 0x2b2) = param_3;
  *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
  *(int *)(param_1 + 0x534) = (iVar1 + 1) % 0x14;
  return 0;
}
