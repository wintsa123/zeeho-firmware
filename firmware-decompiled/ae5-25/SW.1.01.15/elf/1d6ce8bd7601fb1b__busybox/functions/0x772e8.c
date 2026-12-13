// 功能：功能未能确认；函数体调用了 FUN_0009d060、FUN_00085074。
// 名称：FUN_000772e8
// 地址：0x772e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000772e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_20 = param_1;
  uStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  FUN_0009d060(&uStack_20,&DAT_000b8f3d,param_1);
  iVar1 = FUN_00085074(&uStack_20,2);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t open \'%s\'",&uStack_20);
    }
    local_18 = CONCAT31(local_18._1_3_,0x2f);
    FUN_0009777e(&uStack_20);
  }
  return;
}
