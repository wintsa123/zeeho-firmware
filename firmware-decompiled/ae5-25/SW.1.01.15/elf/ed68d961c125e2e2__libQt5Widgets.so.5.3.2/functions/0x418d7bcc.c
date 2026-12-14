// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d7b20、FUN_418dc2e8、FUN_4189290c、FUN_418dc4dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d7bcc
// 地址：0x418d7bcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d7bcc(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int local_28;
  undefined4 *local_24;
  undefined4 uStack_20;

  local_28 = 0;
  local_24 = param_2;
  uStack_20 = param_3;
  while( true ) {
    if (3 < local_28) {
      *param_1 = (int)&QListData::shared_null;
      return param_1;
    }
    FUN_418d7b20(&local_24,param_2 + local_28 * 0xd + 0xe,param_3);
    iVar1 = FUN_418dc2e8(&local_24);
    if (iVar1 == 0) break;
    FUN_4189290c(&local_24);
    local_28 = local_28 + 1;
  }
  FUN_418dc4dc(&local_24,&local_28);
  *param_1 = (int)local_24;
  local_24 = &QListData::shared_null;
  FUN_4189290c(&local_24);
  return param_1;
}
