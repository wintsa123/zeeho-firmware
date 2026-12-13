// 功能：功能未能确认；检查条件 param_2 < 0x80。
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
