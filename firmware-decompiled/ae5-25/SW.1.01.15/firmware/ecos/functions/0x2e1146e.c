// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e1556c，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1146e
// 地址：0x2e1146e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1146e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined1 **)(iVar1 + 0x24) = &LAB_ram_02e1556c;
  *(undefined1 **)(iVar1 + 8) = &LAB_ram_02e1556c;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e163c6;
  return 0;
}
