// 功能：功能未能确认；检查条件 param_2 == 0x204。
// 名称：sqlite3_result_error_code
// 地址：0x2c21c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error_code(int *param_1,int param_2)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  int extraout_r2;

  iVar3 = *param_1;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  uVar1 = *(ushort *)(iVar3 + 8);
  param_1[5] = param_2;
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    if (param_2 == 0x204) {
      pcVar2 = "abort due to ROLLBACK";
    }
    else {
      pcVar2 = (char *)FUN_00021a14(param_2);
      iVar3 = extraout_r2;
    }
    FUN_0002bce4(iVar3,pcVar2,0xffffffff,1,0);
  }
  return;
}
