// 功能：释放 /dev/fuse 设备文件：断言 processing 链表为空，摘出并结束设备上的 pending 请求，再结束连接 pending/interrupts 队列、中止连接并释放 fuse_dev。
// 名称：fuse_dev_release
// 地址：0xc04dfb80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined1 **ppuVar2;
  undefined1 **ppuVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  piVar8 = *(int **)(param_2 + 0x78);
  if (piVar8 != (int *)0x0) {
    iVar9 = *piVar8;
    piVar7 = piVar8 + 2;
    ppuVar2 = &puStack_18;
    ppuVar3 = &puStack_18;
    if (piVar8 + 4 != (int *)piVar8[4]) {
      warn_slowpath_null("fs/fuse/dev.c",0x884);
      ppuVar2 = (undefined1 **)puStack_18;
      ppuVar3 = (undefined1 **)puStack_14;
    }
    puStack_14 = (undefined1 *)ppuVar3;
    puStack_18 = (undefined1 *)ppuVar2;
    if (piVar7 != (int *)piVar8[2]) {
      puVar4 = (undefined1 *)piVar8[2];
      puVar5 = (undefined4 *)piVar8[3];
      *(undefined1 ***)(puVar4 + 4) = &puStack_18;
      *puVar5 = puStack_18;
      *(undefined4 **)(puStack_18 + 4) = puVar5;
      piVar8[2] = (int)piVar7;
      piVar8[3] = (int)piVar7;
      puStack_18 = puVar4;
    }
    end_requests(iVar9,&puStack_18);
    piVar7 = (int *)(iVar9 + 4);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      if (*(int *)(iVar9 + 0x68) != 0) {
        warn_slowpath_null("fs/fuse/dev.c",0x88c);
      }
      if (*(int *)(iVar9 + 0xac) != 0) {
        fuse_abort_conn_part_0(iVar9);
      }
    }
    fuse_dev_free(piVar8);
  }
  return 0;
}
