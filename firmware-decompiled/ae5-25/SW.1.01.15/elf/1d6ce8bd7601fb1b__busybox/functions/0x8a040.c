// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0009ddb6、FUN_000850cc，操作全局量 LAB_0008a058，根据条件分支处理。
// 名称：FUN_0008a040
// 地址：0x8a040
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008a040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int local_20;
  uint uStack_1c;

  if (param_5 == (int *)0x0) {
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = *param_5;
    uVar2 = param_5[1];
    if ((iVar3 < 0) || ((int)uVar2 < 0)) {
      uVar1 = 0xffffffea;
      goto LAB_0008a058;
    }
  }
  local_20 = 0x7fffffff;
  if (0x7fffffff - iVar3 < (int)(uVar2 / 1000000)) {
    uStack_1c = 999999;
  }
  else {
    uStack_1c = uVar2 % 1000000;
    local_20 = uVar2 / 1000000 + iVar3;
  }
  uVar1 = thunk_FUN_0009ddb6(0x8e,param_1,param_2,param_3,param_4,&local_20,0);
LAB_0008a058:
  FUN_000850cc(uVar1);
  return;
}
