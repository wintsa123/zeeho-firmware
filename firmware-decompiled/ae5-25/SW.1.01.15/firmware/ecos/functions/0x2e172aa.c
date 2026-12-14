// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f7f8、0x1ffe4、0x7f0，返回处理结果。
// 名称：FUN_ram_02e172aa
// 地址：0x2e172aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e172aa(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + 0x1f7f8 + *(int *)(unaff_gp + 0x1ffe4) * 0x18;
  *param_1 = *(undefined1 *)(iVar1 + 0x7f0);
  param_1[1] = *(undefined1 *)(iVar1 + 0x7f1);
  return 0;
}
