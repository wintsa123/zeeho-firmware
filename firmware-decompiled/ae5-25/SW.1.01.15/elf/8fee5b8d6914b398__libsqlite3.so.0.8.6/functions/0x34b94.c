// 功能：功能未能确认；函数体调用了 FUN_00034a90。
// 名称：sqlite3_bind_blob64
// 地址：0x34b94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_bind_blob64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,int param_6,code *param_7)

{
  undefined4 uVar1;

  if (param_6 == 0 && param_5 < 0x80000000) {
    uVar1 = FUN_00034a90();
    return uVar1;
  }
  if (param_7 + -1 < (code *)0xfffffffd || param_7 == (code *)0xfffffffe) {
    (*param_7)(param_3);
    return 0x12;
  }
  return 0x12;
}
