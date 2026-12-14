// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75466，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d77a04
// 地址：0x2d77a04
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d77a04(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  ushort local_12;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1256,"CDDA_NAV_Get_ShowCurTrkNum");
    return -3;
  }
  iVar1 = FUN_ram_02d75466(&local_12);
  if (iVar1 == 0) {
    if (local_12 == 0) {
      *param_1 = 0;
      return 0;
    }
    iVar2 = ((uint)local_12 - (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10))
            + 1;
  }
  else {
    iVar2 = 0;
  }
  *param_1 = iVar2;
  return iVar1;
}
