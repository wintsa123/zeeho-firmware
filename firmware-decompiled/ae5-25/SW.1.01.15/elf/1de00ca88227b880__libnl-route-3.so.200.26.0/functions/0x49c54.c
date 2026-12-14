// 功能：实现 rtnl_route_guess_scope：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtnl_route_guess_scope
// 地址：0x49c54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_guess_scope(int param_1)

{
  int *piVar1;

  if (*(char *)(param_1 + 0x2e) == '\x02') {
    return 0xfe;
  }
  if (*(char *)(param_1 + 0x28) != '\x1c') {
    piVar1 = *(int **)(param_1 + 0x9c);
    while( true ) {
      if ((int *)(param_1 + 0x9c) == piVar1) {
        return 0xfd;
      }
      if (piVar1[-2] != 0) break;
      piVar1 = (int *)*piVar1;
    }
  }
  return 0;
}
