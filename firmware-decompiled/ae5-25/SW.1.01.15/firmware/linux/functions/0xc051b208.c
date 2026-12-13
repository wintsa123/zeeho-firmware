// 功能：功能未能确认；块设备的入队路径（blk_queue_enter），调用 init_wait_entry、prepare_to_wait_event、finish_wait。
// 名称：blk_queue_enter
// 地址：0xc051b208
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_enter(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_2c [20];

  piVar4 = (int *)(param_1 + 0x3d0);
  do {
    piVar3 = *(int **)(param_1 + 0x3d4);
    if (((uint)piVar3 & 3) == 0) {
      disableIRQinterrupts();
      *piVar3 = *piVar3 + 1;
      return 0;
    }
    if ((*(uint *)(param_1 + 0x3d4) & 2) == 0) {
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        if (iVar2 == 0) goto LAB_c051b282;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + 1;
LAB_c051b282:
      if (iVar2 != 0) {
        return 0;
      }
    }
    if (param_2 != 0) {
      return 0xfffffff0;
    }
    if ((*(int *)(param_1 + 0x39c) != 0) && (-1 < *(int *)(param_1 + 0x204) << 0x1a)) {
      init_wait_entry(auStack_2c,0);
      while ((prepare_to_wait_event(param_1 + 0x3c8,auStack_2c,2), *(int *)(param_1 + 0x39c) != 0 &&
             (-1 < *(int *)(param_1 + 0x204) << 0x1a))) {
        schedule();
      }
      finish_wait(param_1 + 0x3c8,auStack_2c);
    }
    if (*(int *)(param_1 + 0x204) << 0x1a < 0) {
      return 0xffffffed;
    }
  } while( true );
}
