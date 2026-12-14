// 功能：实现 xmlExpGetStart：初始化、分配或创建对象并建立所需关联；调用 FUN_000830d4，根据条件分支处理，返回处理结果。
// 名称：xmlExpGetStart
// 地址：0x89d70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpGetStart(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0 || param_4 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_000830d4();
  }
  return uVar1;
}
