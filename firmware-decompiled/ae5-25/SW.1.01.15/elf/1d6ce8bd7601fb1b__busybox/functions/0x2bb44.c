// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0008a740、FUN_000977ac、FUN_0008657c、FUN_0002b71c、FUN_00098b32，使用字符串 "can\'t read \'%s\'"，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_0002bb44
// 地址：0x2bb44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002bb44(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 local_414;
  undefined1 auStack_410 [1028];

  iVar1 = thunk_FUN_0008a740(param_1,&DAT_000a7bb9);
  if (iVar1 == 0) {
    FUN_000977ac("can\'t read \'%s\'",param_1);
  }
  else {
    while (iVar2 = FUN_0008657c(iVar1,&local_428,auStack_410,0x400), iVar2 != 0) {
      FUN_0002b71c(local_428,uStack_424,local_420,uStack_41c,local_414);
    }
    FUN_00098b32(iVar1);
  }
  return;
}
