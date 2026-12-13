// 功能：功能未能确认；通过 *param_1 + 0x38 处的函数指针间接调用。
// 名称：FUN_0001cf0c
// 地址：0x1cf0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cf0c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_2,3,0,&local_c);
  if (iVar1 != 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}
