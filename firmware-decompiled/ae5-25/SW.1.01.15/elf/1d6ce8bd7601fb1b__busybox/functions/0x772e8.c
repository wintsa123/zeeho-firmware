// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_00085074、FUN_000986b4、FUN_00097726、FUN_0009777e，使用字符串 "can\'t open \'%s\'"，并访问全局量 DAT_000b8f3d，根据条件分支处理。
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
