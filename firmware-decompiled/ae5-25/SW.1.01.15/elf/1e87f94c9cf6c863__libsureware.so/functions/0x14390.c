// 功能：功能未能确认；检查条件 param_1 < 0x20000。
// 名称：v_check
// 地址：0x14390
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x20000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20000;
  }
  return uVar1;
}
