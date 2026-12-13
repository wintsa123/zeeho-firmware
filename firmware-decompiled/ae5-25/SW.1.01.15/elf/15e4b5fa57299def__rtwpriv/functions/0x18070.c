// 功能：功能未能确认；函数体调用了 FUN_0001f75c、FUN_00017fe4。
// 名称：FUN_00018070
// 地址：0x18070
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00018070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_a4 [128];
  int local_24;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_24 = DAT_0003d7a8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0001f75c(auStack_a4,0x80,param_2,&uStack_8,&uStack_8);
  FUN_00017fe4(param_1,auStack_a4);
  if (local_24 != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
