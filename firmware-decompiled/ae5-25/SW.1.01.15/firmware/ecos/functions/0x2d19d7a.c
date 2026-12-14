// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 " !!! Error: startup stack overflow !!! (base=…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d19d7a
// 地址：0x2d19d7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19d7a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1bd20) == 0) {
    return 0;
  }
  FUN_ram_02e6869e("\n!!! Error: startup stack overflow !!! (base=0x%x, top=0x%x)\n",
                   unaff_gp + -0x1dd20);
  return 1;
}
