// 功能：功能未能确认；检查条件 *param_3 < 1。
// 名称：FUN_0002d29c
// 地址：0x2d29c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d29c(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*param_3 < 1) {
    return;
  }
  iVar2 = 0;
  do {
    uVar1 = 0;
    if (*(undefined4 **)(*param_2 + 0x14) != (undefined4 *)0x0) {
      uVar1 = **(undefined4 **)(*param_2 + 0x14);
    }
    iVar3 = param_2[1];
    uVar1 = FUN_0002cf84(param_1,0x95,param_2[2],uVar1,0);
    iVar2 = iVar2 + 1;
    FUN_000274a4(param_1,uVar1,iVar3,0xfffffffb);
    param_2 = param_2 + 4;
  } while (iVar2 < *param_3);
  return;
}
