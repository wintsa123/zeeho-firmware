// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02db588a，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d52c66
// 地址：0x2d52c66
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52c66(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x204b,"DVD_PGC_SupDispSwitchChg_");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_ram_02db588a(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),param_1);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("SubPicture Change Display Enable:[%d]\n",param_1);
      uVar2 = 0;
    }
    else if (iVar1 == 0xd) {
      FUN_ram_02e6869e("SubPicture Change Display Enable:Warning \n");
      uVar2 = 5;
    }
    else {
      uVar2 = 0xfffffff9;
    }
  }
  return uVar2;
}
