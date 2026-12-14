// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b1b0、thunk_FUN_0008f50c、FUN_0009ca14，操作全局量 DAT_000d9230、DAT_000d922c，根据条件分支处理。
// 名称：FUN_0002f3ec
// 地址：0x2f3ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f3ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_a4;
  char local_a0 [128];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_a4 = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0008b1b0(local_a0,0x80,param_1);
  if (iVar1 - 1U < 0x7f) {
    if ((DAT_000d9230 != 0) && (DAT_000d9230 = DAT_000d9230 + 1, local_a0[0] != '\n')) {
      if ((uint)(DAT_000d9230 + iVar1) < DAT_000d922c) {
        uVar2 = 0x20;
      }
      else {
        uVar2 = 10;
        DAT_000d9230 = 0;
      }
      thunk_FUN_0008f50c(uVar2);
    }
    FUN_0009ca14(local_a0,&DAT_000d9120);
    DAT_000d9230 = DAT_000d9230 + iVar1;
    if (local_a0[iVar1 + -1] == '\n') {
      DAT_000d9230 = 0;
    }
  }
  return;
}
