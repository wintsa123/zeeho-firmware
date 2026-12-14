// 功能：实现 td_ta_clear_event：中止执行流程或报告断言失败；调用 write、FUN_00012d4c、FUN_00013094、ps_pdread、FUN_00013280，使用字符串 "td_ta_clear_event "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_clear_event
// 地址：0x12be0
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint td_ta_clear_event(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int aiStack_38 [2];
  undefined1 auStack_30 [4];
  uint local_2c [2];

  if (DAT_00025190 != 0) {
    write(2,"td_ta_clear_event\n",0x12);
  }
  puVar3 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar3) {
        iVar7 = param_1[0x3f];
        if (iVar7 == 0) {
          iVar7 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1a,param_1 + 0x3f);
          if (iVar7 != 0) {
            return 1;
          }
          iVar7 = param_1[0x3f];
        }
        iVar4 = param_1[0x2f];
        if (iVar4 == 0) {
          uVar1 = FUN_00013094(param_1,param_1 + 0x2f,0x10);
          if (uVar1 != 0) {
            return uVar1;
          }
          iVar4 = param_1[0x2f];
        }
        iVar4 = -(iVar4 + 7U & 0xfffffff8);
        puVar6 = auStack_30 + iVar4;
        iVar2 = ps_pdread(param_1[2],iVar7,puVar6);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = 0;
        goto LAB_00012c56;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0002506c);
  }
  return 8;
LAB_00012c56:
  *(uint **)((int)aiStack_38 + iVar4 + 4) = local_2c;
  *(undefined1 **)((int)aiStack_38 + iVar4) = puVar6;
  uVar1 = FUN_00013280(param_1,param_1 + 0x30,0x11,iVar2);
  if (uVar1 != 0) {
LAB_00012cf6:
    if (uVar1 == 0x10) {
      piVar5 = (int *)(param_2 + iVar2 * 4);
      do {
        if (piVar5 == (int *)(param_2 + 8)) {
LAB_00012c96:
          if (param_1[0x2f] == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(ta)->ta_sizeof_td_thr_events_t != 0","td_ta_clear_event.c",0x49,
                          "td_ta_clear_event");
          }
          iVar7 = ps_pdwrite(param_1[2],iVar7,puVar6);
          return (uint)(iVar7 != 0);
        }
        iVar4 = *piVar5;
        piVar5 = piVar5 + 1;
      } while (iVar4 == 0);
      uVar1 = 0xd;
    }
    return uVar1;
  }
  uVar1 = *(uint *)(param_2 + iVar2 * 4);
  *(undefined1 **)((int)aiStack_38 + iVar4) = puVar6;
  uVar1 = local_2c[0] & ~uVar1;
  *(uint *)((int)aiStack_38 + iVar4 + 4) = uVar1;
  local_2c[0] = uVar1;
  uVar1 = FUN_000132e0(param_1,param_1 + 0x30,0x11,iVar2);
  if (uVar1 != 0) goto LAB_00012cf6;
  if (iVar2 == 1) goto LAB_00012c96;
  iVar2 = 1;
  goto LAB_00012c56;
}
