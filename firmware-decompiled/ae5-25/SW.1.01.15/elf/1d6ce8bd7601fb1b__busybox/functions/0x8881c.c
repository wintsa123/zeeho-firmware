// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、thunk_FUN_0009e692、FUN_0009bf5e、FUN_0009bf84、FUN_0009c074，操作全局量 DAT_000a6bd3、DAT_000c69a3，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008881c
// 地址：0x8881c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008881c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_41c;
  undefined4 local_418;
  undefined *local_414;
  undefined *local_410;
  int iStack_40c;
  undefined4 local_408;
  undefined1 auStack_404 [128];
  undefined1 auStack_384 [128];
  undefined4 local_304;
  undefined1 auStack_300 [136];
  int local_278 [35];
  int local_1ec [35];
  undefined1 auStack_160 [340];

  FUN_0008b6e8(auStack_300,0,0x88);
  local_304 = 1;
  local_418 = 0xffffffff;
  thunk_FUN_0009e692();
  if (param_1 == 0) {
    local_418 = 1;
  }
  else {
    FUN_0009bf5e(2,&local_304,local_278);
    FUN_0009bf5e(3,&local_304,local_1ec);
    FUN_0009bf84(auStack_300,0x11);
    FUN_0009c074(0,auStack_300,auStack_404);
    FUN_0009bff2(auStack_384);
    if (local_278[0] != 1) {
      FUN_0009bf84(auStack_384,2);
    }
    if (local_1ec[0] != 1) {
      FUN_0009bf84(auStack_384,3);
    }
    FUN_0009f3ee(auStack_160);
    FUN_0009f41a(auStack_160,auStack_404);
    FUN_0009f40c(auStack_160,auStack_384);
    FUN_0009f3fe(auStack_160,0xc);
    local_414 = &DAT_000a6bd3;
    local_410 = &DAT_000c69a3;
    local_408 = 0;
    iStack_40c = param_1;
    iVar1 = FUN_0008e990(&local_41c,&DAT_000a6bce,0,auStack_160,&local_414,DAT_000d9db4);
    FUN_0009f3ea(auStack_160);
    if (iVar1 == 0) {
      do {
        iVar2 = FUN_00099778(local_41c,&local_418,0);
        if (-1 < iVar2) break;
        piVar3 = (int *)FUN_000986b4();
      } while (*piVar3 == 4);
    }
    FUN_0009bf5e(2,local_278,0);
    FUN_0009bf5e(3,local_1ec,0);
    FUN_0009c074(2,auStack_404,0);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_000986b4();
      *piVar3 = iVar1;
    }
  }
  return local_418;
}
