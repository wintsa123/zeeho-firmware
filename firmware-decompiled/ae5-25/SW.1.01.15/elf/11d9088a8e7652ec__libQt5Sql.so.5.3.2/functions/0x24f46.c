// 功能：功能未能确认；可见调用方 QSqlCachedResult::cacheNext。
// 名称：FUN_00024f46
// 地址：0x24f46
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00024f46(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((char)param_1[3] == '\0') {
    iVar4 = param_1[1];
    iVar2 = *(int *)(*param_1 + 4);
    if (iVar2 < param_1[2] + iVar4) {
      iVar3 = iVar2 + 10000;
      iVar1 = iVar2 * 2;
      if (iVar3 <= iVar2 * 2) {
        iVar1 = iVar3;
      }
      FUN_000247a8(param_1,iVar1,param_1[2] + iVar4,iVar3,param_4);
    }
    param_1[1] = param_1[1] + param_1[2];
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}
