// 功能：功能未能确认；函数体调用了 FUN_00086a58、FUN_0009d29a。
// 名称：FUN_00082654
// 地址：0x82654
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00082654(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_000d91e8 == 0) {
    FUN_00086a58(5,param_1,&uStack_c,0,param_1,&uStack_c);
  }
  else {
    FUN_0009d29a(&DAT_000d9000);
    FUN_0009c9c6(10,&DAT_000d9000);
  }
  return;
}
