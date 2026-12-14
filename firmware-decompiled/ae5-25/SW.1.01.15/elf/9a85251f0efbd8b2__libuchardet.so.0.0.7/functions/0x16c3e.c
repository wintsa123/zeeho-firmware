// 功能：实现 uchardet_delete：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：uchardet_delete
// 地址：0x16c3e
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void uchardet_delete(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}
