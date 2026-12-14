// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e45234，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e36cda
// 地址：0x2e36cda
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36cda(int param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    uVar1 = *(undefined1 *)(unaff_gp + 0x20556);
  }
  else {
    uVar1 = 0;
  }
  FUN_ram_02e45234(uVar1);
  return 0;
}
