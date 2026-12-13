// 功能：功能未能确认；FUSE的获取路径（__fuse_get_req），调用 init_wait_entry、prepare_to_wait_event、finish_wait。
// 名称：__fuse_get_req
// 地址：0xc04dec50
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fuse_get_req(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_2c [24];

  piVar4 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  if ((*(int *)(param_1 + 0x94) == 0) || ((param_3 != 0 && (*(int *)(param_1 + 0x98) != 0)))) {
    init_wait_entry(auStack_2c,1);
    while( true ) {
      iVar2 = prepare_to_wait_event(param_1 + 0x9c,auStack_2c,0x82);
      if ((*(int *)(param_1 + 0x94) != 0) && ((param_3 == 0 || (*(int *)(param_1 + 0x98) == 0)))) {
        finish_wait(param_1 + 0x9c,auStack_2c);
        goto LAB_c04decb2;
      }
      if (iVar2 != 0) break;
      schedule();
    }
    iVar2 = -4;
  }
  else {
LAB_c04decb2:
    if (*(int *)(param_1 + 0xac) == 0) {
      iVar2 = -0x6b;
    }
    else if ((int)((uint)*(byte *)(param_1 + 0xb0) << 0x1f) < 0) {
      iVar2 = -0x6f;
    }
    else {
      iVar2 = __fuse_request_alloc(param_2,0x24000c0);
      if (iVar2 != 0) {
        iVar3 = fuse_req_init_context();
        if (param_3 == 0) {
          *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 8;
          return iVar2;
        }
        *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0xc;
        return iVar2;
      }
      if (param_3 == 0) {
        iVar2 = -0xc;
      }
      else {
        __wake_up(param_1 + 0x9c,3,1,0);
        iVar2 = -0xc;
      }
    }
  }
  fuse_drop_waiting(param_1);
  return iVar2;
}
