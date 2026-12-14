// 功能：实现 xmlListReverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历。
// 名称：xmlListReverse
// 地址：0x4779e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListReverse(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_1 != (undefined4 *)0x0) {
    param_1 = (undefined4 *)*param_1;
    puVar1 = (undefined4 *)*param_1;
    puVar3 = param_1;
    while( true ) {
      puVar2 = puVar1;
      *puVar3 = puVar3[1];
      puVar3[1] = puVar2;
      if (puVar2 == param_1) break;
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
  }
  return;
}
