// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、FUN_41987d1c、FUN_41986b2a、FUN_41986f54、FUN_41987400，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41987d60
// 地址：0x41987d60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_41987d60(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *local_14;

  iVar1 = *param_2;
  *param_1 = &QListData::shared_null;
  local_14 = param_2;
  if (__QTextEngine < *(int *)(iVar1 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_41987d1c();
    }
  }
  FUN_41986b2a(&local_14,param_2);
  while( true ) {
    if (local_14 == (int *)*param_2) break;
    FUN_41986f54(param_1,local_14 + 2);
    FUN_41987400(&local_14);
  }
  return param_1;
}
