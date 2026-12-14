// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e3ea、FUN_ram_02d89920，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8b06e
// 地址：0x2d8b06e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b06e(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  if (*(int *)(iVar1 + 0x188) == *(int *)(param_2 + 4)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
    iVar1 = FUN_ram_02d7e3ea();
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  FUN_ram_02d89920(param_1,param_2,0xffffffff);
  return 0;
}
