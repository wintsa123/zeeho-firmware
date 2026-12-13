// 功能：功能未能确认；FUSE的获取路径（fuse_get_req_nofail_nopages），调用 init_wait_entry、prepare_to_wait_event、finish_wait。
// 名称：fuse_get_req_nofail_nopages
// 地址：0xc04e0d10
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_get_req_nofail_nopages(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_24 [20];

  piVar3 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  if (*(int *)(param_1 + 0x94) == 0) {
    init_wait_entry(auStack_24);
    while (prepare_to_wait_event(param_1 + 0x9c,auStack_24,2), *(int *)(param_1 + 0x94) == 0) {
      schedule();
    }
    finish_wait(param_1 + 0x9c,auStack_24);
  }
  iVar2 = __fuse_request_alloc(0,0x24000c0);
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_2 + 0x78);
    iVar2 = *(int *)(iVar4 + 4);
    while( true ) {
      if (iVar2 == 0) {
        init_wait_entry(auStack_24);
        while (prepare_to_wait_event(param_1 + 0xa4,auStack_24,2), *(int *)(iVar4 + 4) == 0) {
          schedule();
        }
        finish_wait(param_1 + 0xa4,auStack_24);
      }
      iVar2 = *(int *)(iVar4 + 4);
      if (iVar2 != 0) break;
      iVar2 = *(int *)(iVar4 + 4);
    }
    piVar3 = (int *)(param_2 + 0x18);
    *(undefined4 *)(iVar4 + 4) = 0;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    *(int *)(iVar2 + 0x114) = param_2;
  }
  iVar2 = fuse_req_init_context();
  *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xfffffffb | 8;
  return;
}
