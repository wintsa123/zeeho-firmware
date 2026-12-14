// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[revctrl][%s:%d] ERROR, Can\'t set in Front m…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d28b30
// 地址：0x2d28b30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28b30(uint param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a90) == 0) {
    pcVar1 = "[revctrl][%s:%d] ERROR, Can\'t set in Front mode period.\n";
    uVar2 = 0x686;
  }
  else {
    if (0x2ee < param_1) {
      *(uint *)(unaff_gp + -0x2a94) = param_1;
      return 0;
    }
    pcVar1 = "[revctrl][%s:%d] ERROR, Time small than low bound.\n";
    uVar2 = 0x68c;
  }
  FUN_ram_02e6869e(pcVar1,"DRV_REVCTRL_SetFrontDisplayTime",uVar2);
  return 0xffffffff;
}
