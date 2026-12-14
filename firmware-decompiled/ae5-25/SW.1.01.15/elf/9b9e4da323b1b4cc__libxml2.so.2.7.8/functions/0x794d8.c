// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000789c4、FUN_00075e5a、FUN_00076a54，使用字符串 "%s: The facet \'%s\' is not allowed. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000794d8
// 地址：0x794d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000794d8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_1c;

  local_1c = 0;
  FUN_000789c4(&local_1c,param_3,*(undefined4 *)(param_3 + 0x24),0,param_1,param_2,param_3);
  uVar1 = FUN_00075e5a(*param_4);
  FUN_00076a54(param_1,*(undefined4 *)(param_3 + 0x24),param_2,
               "%s: The facet \'%s\' is not allowed.\n",local_1c,uVar1);
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return;
}
