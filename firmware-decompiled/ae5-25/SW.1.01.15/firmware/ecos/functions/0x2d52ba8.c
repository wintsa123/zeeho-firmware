// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4da32、FUN_ram_02db582c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d52ba8
// 地址：0x2d52ba8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52ba8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;
  ushort local_22;
  int local_20;
  undefined4 local_1c;

  uVar3 = 0;
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  local_20 = 0;
  local_1c = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x2023,"DVD_PGC_SupStmIDChg_");
    return 0xffffffff;
  }
  if (*(char *)(iVar1 + 0x54) == '\x04') {
    (**(code **)(iVar1 + 0x4c))(&local_20,&local_22,*(code **)(iVar1 + 0x4c));
  }
  else {
    uVar3 = 0xfffffffa;
  }
  if (((local_20 != 0) && (param_1 < local_22)) && (param_1 < 0x20)) {
    uVar2 = FUN_ram_02d4da32(param_1,&local_1c);
    iVar1 = FUN_ram_02db582c(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),uVar2,local_1c);
    if (iVar1 != 0) {
      if (iVar1 == 0xd) {
        FUN_ram_02e6869e("SubPicture Change :Warning \n");
        return 5;
      }
      return 0xfffffff9;
    }
    FUN_ram_02e6869e("SubPicture Change: SubPicture No:[%d], StreamID: [%d]\n",param_1,uVar2);
  }
  return uVar3;
}
