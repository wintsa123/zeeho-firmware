// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：xmlXPtrNewRange
// 地址：0x741bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPtrNewRange(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (param_4 | param_2) >> 0x1f;
  if (param_3 == 0) {
    uVar2 = 1;
  }
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    uVar1 = FUN_0007406c();
    return uVar1;
  }
  return 0;
}
