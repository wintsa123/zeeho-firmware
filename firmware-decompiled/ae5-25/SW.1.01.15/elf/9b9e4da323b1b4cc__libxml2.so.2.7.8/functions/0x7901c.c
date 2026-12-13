// 功能：功能未能确认；函数体调用了 FUN_000789c4、FUN_0007824c。
// 名称：FUN_0007901c
// 地址：0x7901c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007901c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int local_24 [2];

  local_24[0] = 0;
  FUN_000789c4(local_24,0,*(undefined4 *)(param_3 + 0x14));
  FUN_0007824c(param_1,param_3,param_2,"%s, attribute \'%s\': %s.\n",local_24[0],
               *(undefined4 *)(param_3 + 8),param_4,0);
  if (local_24[0] != 0) {
    (*xmlFree)();
  }
  return;
}
