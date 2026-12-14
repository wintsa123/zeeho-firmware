// 功能：实现 node_list_add：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：node_list_add
// 地址：0x16b8a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 node_list_add(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = 0;
  param_2[1] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *(undefined4 **)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 0;
}
