// 功能：实现 flush_connection_hash：复制、移动或整理数据；调用 ListDeleteNode、free，包含循环遍历。
// 名称：flush_connection_hash
// 地址：0x1b7b0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void flush_connection_hash(undefined4 *param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  __ptr = (undefined4 *)*param_1;
  puVar1 = *(undefined4 **)*param_1;
  while (param_1 != __ptr) {
    ListDeleteNode(__ptr);
    free(__ptr);
    __ptr = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}
