// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0009ddb6、FUN_000850cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c0d6
// 地址：0x9c0d6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c0d6(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 uStack_24;

  puVar2 = &local_28;
  if (param_3 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      local_28 = *param_3;
      uStack_24 = param_3[1];
    }
    iVar1 = thunk_FUN_0009ddb6(0xb1,param_1,param_2,puVar2,8,0,0);
  } while (iVar1 == -4);
  FUN_000850cc();
  return;
}
