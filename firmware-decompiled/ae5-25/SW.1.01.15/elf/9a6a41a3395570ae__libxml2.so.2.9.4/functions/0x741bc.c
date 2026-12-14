// 功能：实现 xmlXPtrNewRange：初始化、分配或创建对象并建立所需关联；调用 FUN_0007406c，根据条件分支处理，返回处理结果。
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
