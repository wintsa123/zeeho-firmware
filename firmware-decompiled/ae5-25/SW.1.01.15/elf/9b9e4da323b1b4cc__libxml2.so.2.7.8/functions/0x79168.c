// 功能：功能未能确认；函数体调用了 FUN_000789c4、FUN_0007824c。
// 名称：FUN_00079168
// 地址：0x79168
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00079168(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int local_1c;

  local_1c = 0;
  FUN_000789c4(&local_1c,param_3,*(undefined4 *)(param_4 + 0x14));
  FUN_0007824c(param_1,param_4,param_2,
               "%s: The attributes \'%s\' and \'%s\' are mutually exclusive.\n",local_1c,param_5,
               param_6,0);
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return;
}
