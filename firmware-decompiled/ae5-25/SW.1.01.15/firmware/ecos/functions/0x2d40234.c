// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d401b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d40234
// 地址：0x2d40234
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d40234(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = (param_4 - param_3) * *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar1;
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x1c) - iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24) * (param_3 - param_2);
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  FUN_ram_02d401b4();
  return;
}
