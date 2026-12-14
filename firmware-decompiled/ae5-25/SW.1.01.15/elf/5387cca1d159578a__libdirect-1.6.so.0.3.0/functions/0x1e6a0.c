// 功能：实现 direct_tree_insert：设置、写入或发送数据；调用 FUN_0001e560，根据条件分支处理，读写参数对象字段。
// 名称：direct_tree_insert
// 地址：0x1e6a0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_tree_insert(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_c;

  local_c = 0;
  if (param_2 < 0x80) {
    param_1[param_2 + 1] = param_3;
    return;
  }
  uVar1 = FUN_0001e560(param_1,*param_1,param_2,param_3,&local_c);
  *param_1 = uVar1;
  return;
}
