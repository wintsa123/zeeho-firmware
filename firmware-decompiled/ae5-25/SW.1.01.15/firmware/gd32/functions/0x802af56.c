// 功能：按带载荷的描述符传递输入参数，统一交给 CFCP 消息提交接口。
// 名称：FUN_0802af56
// 地址：0x802af56
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802af56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 2;
  local_b = 1;
  FUN_0802a958(param_1,&local_c,param_3,param_2);
  return;
}
