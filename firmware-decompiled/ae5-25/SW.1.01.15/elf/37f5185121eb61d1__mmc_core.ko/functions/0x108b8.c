// 功能：实现 mmc_wait_for_req：执行同步、等待或加解锁操作；调用 completion_done、wait_for_completion、__init_waitqueue_head、FUN_000104a8、complete_all，使用字符串 "&x->wait"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_wait_for_req
// 地址：0x108b8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_wait_for_req(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x268) != 0) {
    iVar3 = *(int *)(param_1 + 0x268) + 0x1c;
    iVar2 = completion_done(iVar3);
    if (iVar2 == 0) {
      wait_for_completion(iVar3);
    }
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  __init_waitqueue_head(param_2 + 0x14,"&x->wait",&_LANCHOR1);
  *(code **)(param_2 + 0x28) = mmc_wait_done;
  puVar1 = (undefined4 *)(param_2 + 0x1c);
  *puVar1 = 0;
  __init_waitqueue_head(param_2 + 0x20,"&x->wait",&_LANCHOR1,mmc_wait_done,param_4);
  iVar2 = FUN_000104a8(param_1,param_2);
  if (iVar2 != 0) {
    *(int *)(*(int *)(param_2 + 4) + 0x20) = iVar2;
    if ((*(char *)(param_2 + 0x30) != '\0') && (iVar2 = completion_done(puVar1), iVar2 == 0)) {
      complete_all(puVar1);
    }
    complete(param_2 + 0x10);
  }
  if (*(char *)(param_2 + 0x30) == '\0') {
    mmc_wait_for_req_done(param_1,param_2);
    return;
  }
  return;
}
