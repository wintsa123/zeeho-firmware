// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，根据条件分支处理，读写参数对象字段，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02e69464
// 地址：0x2e69464
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69464(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x37e8) == 0) {
    setgie(0);
    dsb();
    *(undefined4 *)(unaff_gp + 0x37e0) = psw;
    *(undefined4 *)(unaff_gp + 0x37e4) = 1;
  }
  *(int *)(unaff_gp + 0x37e8) = *(int *)(unaff_gp + 0x37e8) + 1;
  return;
}
