// 功能：实现 alpha_map_clone：复制、移动或整理数据；调用 alpha_map_new、alpha_map_add_range、alpha_map_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：alpha_map_clone
// 地址：0x11fb4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int alpha_map_clone(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = alpha_map_new();
  if (iVar1 != 0) {
    while (param_1 = (int *)*param_1, param_1 != (int *)0x0) {
      iVar2 = alpha_map_add_range(iVar1,param_1[1],param_1[2]);
      if (iVar2 != 0) {
        alpha_map_free(iVar1);
        return 0;
      }
    }
  }
  return iVar1;
}
