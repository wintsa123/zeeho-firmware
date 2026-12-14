// 功能：实现 av_tree_enumerate：处理相关业务逻辑；根据条件分支处理，包含循环遍历。
// 名称：av_tree_enumerate
// 地址：0x3d25c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_tree_enumerate(undefined4 *param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 == (code *)0x0) {
    do {
      av_tree_enumerate(*param_1,param_2,0,param_4);
      (*param_4)(param_2,param_1[2]);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
  else {
    do {
      iVar1 = (*param_3)(param_2,param_1[2]);
      if (-1 < iVar1) {
        av_tree_enumerate(*param_1,param_2,param_3,param_4);
        if (iVar1 != 0) {
          return;
        }
        (*param_4)(param_2,param_1[2]);
      }
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}
