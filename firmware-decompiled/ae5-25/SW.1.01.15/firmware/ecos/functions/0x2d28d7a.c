// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d28b7c、FUN_ram_02d7403c，使用字符串 "[revctrl][%d] Reverse Mode: Leave Front. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d28d7a
// 地址：0x2d28d7a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d28d7a(void)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x2abc) = 1;
  *(undefined4 *)(unaff_gp + -0x2a90) = 1;
  FUN_ram_02e6869e("[revctrl][%d] Reverse Mode: Leave Front.\n",0x415);
  FUN_ram_02d28b7c(0);
  if (*(int *)(unaff_gp + -0x2a88) == 0) {
    *(undefined4 *)(unaff_gp + -0x2ab8) = 0xffffffff;
    iVar1 = FUN_ram_02d7403c(*(undefined4 *)(unaff_gp + -0x2ac4),*(undefined4 *)(unaff_gp + -0x2ac0)
                            );
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Timer Schedule fail, ret:%d\n",
                       "_REVCTRL_ReverseFrontOffTrigger",0x422,iVar1);
      return;
    }
  }
  else {
    *(undefined4 *)(unaff_gp + -0x2ab8) = 0xffffffff;
    *(undefined4 *)(unaff_gp + -0x2abc) = 0;
  }
  return;
}
