// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a658、FUN_0000a640、FUN_0000d35c、FUN_00009040，操作全局量 DAT_0003b264、DAT_0003b268，根据条件分支处理。
// 名称：FUN_00009ccc
// 地址：0x9ccc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009ccc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  FUN_0000a172(&DAT_0003b264);
  if ((DAT_0003b268 != (int *)0x0) && (*DAT_0003b268 == 0)) {
    iVar1 = FUN_0000a658(param_1);
    piVar2 = (int *)FUN_0000a640(0,iVar1 + 5,3,0x22,0xffffffff,0,param_3);
    if (piVar2 != (int *)0xffffffff) {
      puVar3 = (undefined4 *)*DAT_0003b268;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0000d35c(puVar3,*puVar3);
      }
      *piVar2 = iVar1 + 5;
      FUN_00009040(piVar2 + 1,param_1);
      *DAT_0003b268 = (int)piVar2;
    }
  }
  FUN_0000a2b6(&DAT_0003b264);
  return;
}
