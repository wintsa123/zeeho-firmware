// 功能：实现 png_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x3ac 处的函数指针间接调用。
// 名称：png_free
// 地址：0x42058e10
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_free(int param_1,void *param_2)

{
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x3ac) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x42058e1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x3ac))();
    return;
  }
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  free(param_2);
  return;
}
