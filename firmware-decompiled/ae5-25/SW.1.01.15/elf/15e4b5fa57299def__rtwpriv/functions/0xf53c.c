// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f050、FUN_0000a658、FUN_0000f1b4、FUN_00020044，操作全局量 DAT_0003da70，根据条件分支处理。
// 名称：FUN_0000f53c
// 地址：0xf53c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000f53c(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;

  if (DAT_0003da70 == '\0') {
    uVar2 = FUN_0000f050(0);
    uVar1 = FUN_0000a658(param_1);
    FUN_0000f1b4(uVar2,param_1,uVar1,0,0,0);
    return;
  }
  FUN_00020044();
  return;
}
