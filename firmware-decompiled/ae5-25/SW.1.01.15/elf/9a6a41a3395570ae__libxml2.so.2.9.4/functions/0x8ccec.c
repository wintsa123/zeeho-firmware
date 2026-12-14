// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008acc8、FUN_0008a730、FUN_0008aec8，使用字符串 "%sThe attribute \'%s\' is not allowed. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008ccec
// 地址：0x8ccec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008ccec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c [2];

  local_20 = 0;
  local_1c[0] = 0;
  FUN_0008acc8(&local_20,param_1,*(undefined4 *)(param_2 + 0x14));
  iVar1 = local_20;
  if (*(int *)(param_2 + 0x24) == 0) {
    uVar2 = FUN_0008a730(local_1c,0,*(undefined4 *)(param_2 + 8));
  }
  else {
    uVar2 = FUN_0008a730(local_1c,*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                         *(undefined4 *)(param_2 + 8));
  }
  FUN_0008aec8(param_1,2,0xbdb,param_2,0,"%sThe attribute \'%s\' is not allowed.\n",iVar1,uVar2,0,0)
  ;
  if (local_20 != 0) {
    (*xmlFree)();
    local_20 = 0;
  }
  if (local_1c[0] != 0) {
    (*xmlFree)();
  }
  return;
}
