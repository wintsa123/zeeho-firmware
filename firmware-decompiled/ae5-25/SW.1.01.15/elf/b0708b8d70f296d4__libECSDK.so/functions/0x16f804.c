// 功能：实现 list_iterator_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：list_iterator_next
// 地址：0x16f804
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * list_iterator_next(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = puVar2 + 1;
  if (param_1[1] != 0) {
    puVar1 = puVar2;
  }
  *param_1 = *puVar1;
  return puVar2;
}
