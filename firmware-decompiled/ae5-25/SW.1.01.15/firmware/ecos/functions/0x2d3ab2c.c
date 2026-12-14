// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d43946，操作全局量 LAB_ram_02d3ab7e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d3ab2c
// 地址：0x2d3ab2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3ab2c(int param_1,int param_2)

{
  int iVar1;

  FUN_ram_02d43946(param_1,param_1 + 0x13ea);
  if ((param_2 == 0) && (0xc < *(int *)(param_1 + 0x11b4))) {
    *(undefined4 *)(param_1 + 0x11b4) = 0xc;
  }
  if (0xc < *(int *)(param_1 + 0x11b4)) {
    *(undefined4 *)(param_1 + 0x17c4) = 0;
    *(undefined4 *)(param_1 + 0x17c0) = 0;
    *(undefined1 *)(param_1 + 0x129d) = 1;
    *(undefined1 *)(param_1 + *(int *)(param_1 + 0x1674) + 0x1270) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x129d) = 0;
  iVar1 = *(int *)(param_1 + 0x17c4) + 1;
  *(int *)(param_1 + 0x17c4) = iVar1;
  if (10 < iVar1) {
    if (iVar1 < 0x1f) goto LAB_ram_02d3ab7e;
    *(undefined4 *)(param_1 + 0x17c4) = 10;
  }
  *(undefined4 *)(param_1 + 0x17c0) = 0;
LAB_ram_02d3ab7e:
  *(undefined1 *)(param_1 + *(int *)(param_1 + 0x1674) + 0x1270) = 0;
  return;
}
