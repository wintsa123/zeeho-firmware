// 功能：功能未能确认；通过 *local_14 + 0x10 处的函数指针间接调用。
// 名称：FUN_00018800
// 地址：0x18800
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00018800(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *local_14;

  local_14 = param_2;
  FUN_0001dc18(&local_14,param_1 + 0x60,param_3,param_4,param_1);
  if (local_14 == (int *)0x0) {
    FUN_00020bbc("SResourceManager","sendAction fail,resource not found");
  }
  else {
    (**(code **)(*local_14 + 0x10))(local_14,param_2,param_3);
  }
  FUN_00018370(&local_14);
  return;
}
