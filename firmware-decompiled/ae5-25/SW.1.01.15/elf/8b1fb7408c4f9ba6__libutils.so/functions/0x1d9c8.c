// 功能：实现 utf32_to_utf8：处理相关业务逻辑；调用 FUN_0001d8bc、FUN_0001d824，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf32_to_utf8
// 地址：0x1d9c8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void utf32_to_utf8(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  int extraout_r2;
  undefined4 *puVar1;
  undefined8 uVar2;

  if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_3 != (undefined1 *)0x0)) {
    puVar1 = param_1 + param_2;
    for (; param_1 < puVar1; param_1 = param_1 + 1) {
      uVar2 = FUN_0001d8bc(*param_1);
      FUN_0001d824(param_3,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
      param_3 = param_3 + extraout_r2;
    }
    *param_3 = 0;
  }
  return;
}
