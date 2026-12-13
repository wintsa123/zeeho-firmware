// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d76f70。
// 名称：FUN_ram_02d7a8c8
// 地址：0x2d7a8c8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7a8c8(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (0xe < param_1) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_if.c",99,"CDDA_IF_CMD");
    return 3;
  }
  iVar2 = 0;
  do {
    while( true ) {
      iVar1 = FUN_ram_02d76f70();
      if (0x578 < iVar2) {
        return iVar1;
      }
      if (iVar1 == 5) {
        return 5;
      }
      if ((iVar1 != 6) && (iVar1 != 7)) break;
      iVar2 = iVar2 + 1;
      FUN_ram_02d1aff2(5);
    }
    if (iVar1 == -3) {
      return -3;
    }
  } while (iVar1 != 0);
  FUN_ram_02e6869e("Excute Cmd, %d\n",param_1);
  iVar2 = (**(code **)(&DAT_ram_02e99e10 + param_1 * 4))
                    (param_2,*(code **)(&DAT_ram_02e99e10 + param_1 * 4));
  FUN_ram_02e6869e("returnValue [%d]\n",iVar2);
  return iVar2;
}
