// 功能：实现 utf8_to_utf32：处理相关业务逻辑；调用 FUN_0001d874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8_to_utf32
// 地址：0x1dc56
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void utf8_to_utf32(uint param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  int local_14;

  piVar1 = &local_14;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) {
    uVar2 = param_1 + param_2;
    local_14 = param_2;
    while (param_1 < uVar2) {
      uVar3 = FUN_0001d874(param_1,piVar1);
      piVar1 = (int *)((ulonglong)uVar3 >> 0x20);
      param_1 = param_1 + local_14;
      *param_3 = (int)uVar3;
      param_3 = param_3 + 1;
    }
    *param_3 = 0;
  }
  return;
}
