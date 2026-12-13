// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0004e6f8
// 地址：0x4e6f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e6f8(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_2 == 0) {
    if (*(char *)(iVar2 + 0x45) == '\0') {
      FUN_0004e4fc();
      return;
    }
  }
  else {
    iVar1 = FUN_00027b68(iVar2,param_2,0);
    if (*(char *)(iVar2 + 0x45) == '\0') {
      FUN_0004e4fc(param_1,iVar1,param_3,0x10);
    }
    if (iVar1 != 0) {
      FUN_00025c58(iVar2,iVar1);
      return;
    }
  }
  return;
}
