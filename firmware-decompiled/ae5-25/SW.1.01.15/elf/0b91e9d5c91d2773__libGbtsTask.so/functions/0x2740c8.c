// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read_uints、CIDME_GetCidcbWithHandle、timer_cancel、CIDME_GetCidcbRemoteWithHandle、CID_ConnectCfm，操作全局量 LAB_0027411a、LAB_0027412e，根据条件分支处理，包含循环遍历。
// 名称：FUN_002740c8
// 地址：0x2740c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002740c8(int param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ushort local_2a;
  short local_28;
  ushort local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  puVar6 = (undefined4 *)(param_1 + 0x30);
  read_uints(param_2 + 8,0x420c,&local_2a,&local_28,&local_26,0);
  puVar5 = *(undefined4 **)(param_1 + 0x30);
  if (puVar5 == (undefined4 *)0x0) goto LAB_0027411a;
  puVar4 = puVar5;
  if (*(char *)((int)puVar5 + 5) != *param_2) {
    while (puVar5 = (undefined4 *)*puVar4, puVar5 != (undefined4 *)0x0) {
      if (*param_2 == *(char *)((int)puVar5 + 5)) goto LAB_0027412e;
      puVar4 = puVar5;
    }
    goto LAB_0027411a;
  }
  puVar4 = puVar6;
LAB_0027412e:
  uVar1 = *(undefined2 *)(puVar5 + 4);
  *puVar4 = *puVar5;
  iVar2 = CIDME_GetCidcbWithHandle(param_1,uVar1);
  if (iVar2 == 0) {
    if ((local_26 < 2) && (local_28 != *(short *)(puVar5 + 4))) goto LAB_002741da;
  }
  else {
    if ((local_26 < 2) && (*(short *)(puVar5 + 4) != local_28)) {
LAB_002741da:
      puVar4 = *(undefined4 **)(param_1 + 0x30);
      if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
        for (; (undefined4 *)*puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
        }
        puVar6 = puVar4;
      }
      *puVar6 = puVar5;
      *puVar5 = 0;
      goto LAB_0027411a;
    }
    timer_cancel(puVar5 + 3);
    if (local_26 == 0) {
LAB_002741aa:
      if (local_2a < 0x40) {
        local_26 = 6;
      }
      else {
        iVar3 = CIDME_GetCidcbRemoteWithHandle(param_1);
        if ((iVar3 == 0) || (*(short *)(iVar3 + 8) == *(short *)(puVar5 + 4))) goto LAB_0027415e;
        local_26 = 7;
      }
LAB_00274162:
      local_2a = 0;
    }
    else if (local_26 == 1) {
      if (local_2a != 0) goto LAB_002741aa;
    }
    else {
LAB_0027415e:
      if (1 < local_26) goto LAB_00274162;
    }
    CID_ConnectCfm(iVar2,local_2a);
    if (local_26 == 1) {
      puVar4 = *(undefined4 **)(param_1 + 0x30);
      if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
        for (; (undefined4 *)*puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
        }
        puVar6 = puVar4;
      }
      *puVar6 = puVar5;
      *puVar5 = 0;
      timer_start(puVar5 + 3,60000000,&DAT_00274805,*(undefined1 *)((int)puVar5 + 5),param_1);
      goto LAB_0027411a;
    }
  }
  FUN_00273d50(puVar5);
LAB_0027411a:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined2 *)(param_2 + 4));
  }
  return;
}
