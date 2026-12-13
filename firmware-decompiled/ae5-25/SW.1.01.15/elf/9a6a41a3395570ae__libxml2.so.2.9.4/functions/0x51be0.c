// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：xmlOutputBufferWrite
// 地址：0x51be0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlOutputBufferWrite(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    return 0xffffffff;
  }
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = FUN_00050ef4();
  return uVar1;
}
