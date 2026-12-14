// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000764dc、FUN_00076268、FUN_000768f6，使用字符串 "%sThe attribute \'%s\' is not allowed. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b70c
// 地址：0x7b70c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007b70c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = 0;
  FUN_000764dc(&local_20,param_1,*(undefined4 *)(param_2 + 0x14));
  iVar1 = local_20;
  uVar2 = 0;
  if (*(int *)(param_2 + 0x24) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x24) + 8);
  }
  uVar2 = FUN_00076268(&local_1c,uVar2,*(undefined4 *)(param_2 + 8));
  FUN_000768f6(param_1,2,0xbdb,param_2,0,"%sThe attribute \'%s\' is not allowed.\n",iVar1,uVar2,0,0)
  ;
  if (local_20 != 0) {
    (*xmlFree)();
    local_20 = 0;
  }
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return;
}
