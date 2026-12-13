// 功能：功能未能确认；函数体调用了 FUN_000789c4、FUN_00076a54。
// 名称：FUN_00078e9c
// 地址：0x78e9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00078e9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_1c [2];

  local_1c[0] = 0;
  FUN_000789c4(local_1c,0,param_2);
  FUN_00076a54(param_1,param_2,0xbdc,"%s: The attribute \'%s\' is required but missing.\n",
               local_1c[0],param_3);
  if (local_1c[0] != 0) {
    (*xmlFree)();
  }
  return;
}
