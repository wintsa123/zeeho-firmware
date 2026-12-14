// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9e976，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9cb26
// 地址：0x2d9cb26
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9cb26(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_gp;

  pcVar2 = (char *)param_1[0xc];
  if (*pcVar2 == '\x03') {
    uVar1 = FUN_ram_02d9e976();
    return uVar1;
  }
  *(uint *)(*(int *)(unaff_gp + -0x1a30) + 0x50) = *param_1 + 1U & 0x7f;
  *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) = *(undefined2 *)(pcVar2 + 0xe);
  return 0xfffffffe;
}
