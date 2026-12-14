// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f75c、FUN_0000d1dc，操作全局量 DAT_0003d7a8、DAT_0003ef28，根据条件分支处理。
// 名称：FUN_0001fe6c
// 地址：0x1fe6c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001fe6c(code *param_1,undefined4 param_2)

{
  undefined1 auStack_101c [4096];
  int local_1c;

  local_1c = DAT_0003d7a8;
  if (param_1 == (code *)0x0) {
    if (DAT_0003ef28 == (code *)0x0) {
      param_1 = FUN_0001f57c + 1;
      param_2 = 0;
    }
    else {
      param_2 = 0;
      param_1 = DAT_0003ef28;
    }
  }
  FUN_0001f75c(auStack_101c,0x1000);
  (*param_1)(param_2,auStack_101c);
  if (local_1c != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
