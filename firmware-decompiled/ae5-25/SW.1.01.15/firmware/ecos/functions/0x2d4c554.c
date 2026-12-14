// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 " [DI]:DI_GetCurSupportDiscType=%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4c554
// 地址：0x2d4c554
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c554(int *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25d8) == 0) {
    return 0xfffffffe;
  }
  *param_1 = *(int *)(unaff_gp + -0x20144);
  FUN_ram_02e6869e("\n[DI]:DI_GetCurSupportDiscType=%x\n");
  if (*param_1 == 0) {
    return 0xfffffffb;
  }
  return 0;
}
