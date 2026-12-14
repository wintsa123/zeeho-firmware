// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，根据条件分支处理，读写参数对象字段，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02e69372
// 地址：0x2e69372
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69372(int param_1)

{
  int iVar1;
  int unaff_gp;

  setgie(0);
  dsb();
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x37d0);
    *(int *)(unaff_gp + 0x37d0) = param_1;
    if (iVar1 == 0) {
      *(int *)(unaff_gp + 0x37d4) = param_1;
    }
    else {
      *(int *)(iVar1 + 0x18) = param_1;
    }
  }
  dsb();
  return;
}
