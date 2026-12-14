// 功能：实现 xmlValidateRoot：检查条件或比较数据并返回判断结果；调用 FUN_00056660，根据条件分支处理，返回处理结果。
// 名称：xmlValidateRoot
// 地址：0x5a5d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlValidateRoot(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_00056660();
  return uVar1;
}
