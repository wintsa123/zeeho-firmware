// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6d1e2
// 地址：0x2d6d1e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d1e2(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    uVar2 = 0x31c;
  }
  else {
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 6) = param_1;
      return 0;
    }
    uVar2 = 0x322;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar2,"DVDVR_Set_CurrTitle");
  return 0xfffffffd;
}
