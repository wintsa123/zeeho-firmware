// 功能：实现 rtw_dequeue_mgmt_xframe：处理相关业务逻辑；调用 rtw_end_of_queue_search、__local_bh_enable_ip、_rtw_queue_empty，操作全局量 LAB_00057b30，根据条件分支处理，包含循环遍历。
// 名称：rtw_dequeue_mgmt_xframe
// 地址：0x57aac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_dequeue_mgmt_xframe(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_98 [128];

  uVar2 = (uint)(byte)(*(char *)(param_1 + 0x8c) - 1);
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar7 = *(int *)(param_1 + 0x88) + uVar2 * 8;
  puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x88) + uVar2 * 8);
  piVar5 = (int *)*puVar6;
  do {
    iVar1 = rtw_end_of_queue_search(puVar6,piVar5);
    if (iVar1 != 0) {
      piVar4 = (int *)0x0;
LAB_00057b30:
      __local_bh_enable_ip(0x57b30,0x200);
      return piVar4;
    }
    piVar4 = (int *)piVar5[2];
    iVar1 = rtw_end_of_queue_search(piVar5 + 2,piVar4);
    if (iVar1 == 0) {
      piVar3 = (int *)piVar4[1];
      iVar1 = *piVar4;
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar4 = (int)piVar4;
      piVar4[1] = (int)piVar4;
      piVar5[4] = piVar5[4] + -1;
      if (piVar4 != (int *)0x0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
        iVar7 = _rtw_queue_empty(piVar5 + 2);
        if (iVar7 != 0) {
          piVar3 = (int *)piVar5[1];
          iVar7 = *piVar5;
          *(int **)(iVar7 + 4) = piVar3;
          *piVar3 = iVar7;
          *piVar5 = (int)piVar5;
          piVar5[1] = (int)piVar5;
        }
        goto LAB_00057b30;
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
