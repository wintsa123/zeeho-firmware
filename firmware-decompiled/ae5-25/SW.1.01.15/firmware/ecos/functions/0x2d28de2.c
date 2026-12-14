// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d74008、FUN_ram_02e6869e、FUN_ram_02d28d7a，使用字符串 "[revctrl][%s:%d] ERROR, Timer disable fail, r…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d28de2
// 地址：0x2d28de2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28de2(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a9c) == 1) {
    if (*(int *)(unaff_gp + -0x2a90) == 0) {
      if (*(int *)(unaff_gp + -0x2a98) != 0) {
        iVar2 = FUN_ram_02d74008();
        if (iVar2 != 0) {
          FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Timer disable fail, ret:%d.\n",
                           "DRV_REVCTRL_ForceTurnOffFront",0x6aa,iVar2);
        }
        if (*(int *)(unaff_gp + -0x2abc) == 0) {
          FUN_ram_02d28d7a(0);
          return 0;
        }
        return 0;
      }
      pcVar1 = "[revctrl][%s:%d] ERROR, Timer is not exist.\n";
      uVar3 = 0x6b4;
    }
    else {
      pcVar1 = "[revctrl][%s:%d] ERROR, Can\'t set not in Front mode period.\n";
      uVar3 = 0x6a1;
    }
  }
  else {
    pcVar1 = "[revctrl][%s:%d] ERROR, Feature no enable.\n";
    uVar3 = 0x69b;
  }
  FUN_ram_02e6869e(pcVar1,"DRV_REVCTRL_ForceTurnOffFront",uVar3);
  return 0xffffffff;
}
