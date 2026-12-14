// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e38ede、FUN_ram_02e393e4，使用字符串 "[revctrl][%s:%d] ERROR, Region handle not exi…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d27a3a
// 地址：0x2d27a3a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d27a3a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2ad4) == 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Region handle not exists.\n","fpVideoAnchorCbk",0x87);
    return;
  }
  iVar1 = FUN_ram_02e38ede(*(int *)(unaff_gp + -0x2ad4),0,param_1,param_2);
  if (iVar1 == 0) {
    if (*(int *)(unaff_gp + -0x2ab0) != 1) {
      return;
    }
    iVar1 = FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2ad4),0);
    if (iVar1 == 0) {
      return;
    }
    pcVar2 = "[revctrl][%s:%d] ERROR, Set Region Trans-Disable fail.(%d)\n";
    uVar3 = 0x97;
  }
  else {
    pcVar2 = "[revctrl][%s:%d] ERROR, Set Visible Buffer fail.(%d)\n";
    uVar3 = 0x8e;
  }
  FUN_ram_02e6869e(pcVar2,"fpVideoAnchorCbk",uVar3,iVar1);
  return;
}
