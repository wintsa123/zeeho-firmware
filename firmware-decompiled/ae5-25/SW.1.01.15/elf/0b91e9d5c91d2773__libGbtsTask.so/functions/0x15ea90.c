// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015e4ac、CsrSchedTimerCancel、CsrBtObexCreateAuthChallenge、CsrPmemFree、CsrPmemAlloc，操作全局量 LAB_0015ead4、DAT_00465444，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015ea90
// 地址：0x15ea90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ea90(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s;
  undefined4 *puVar5;
  byte bVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 uStack_34;
  undefined1 local_33;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xc0) == 0) {
    FUN_0015e4ac();
    goto LAB_0015ead4;
  }
  bVar6 = **(byte **)(param_1 + 0x48) & 0x7f;
  *(byte *)(param_1 + 0x58) = bVar6;
  if (*(int *)(param_1 + 0x2c) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x2c),0);
    bVar6 = *(byte *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (bVar6 == 0x41) {
    bVar6 = *(byte *)(param_1 + 0xe);
    bVar8 = 0x17 < bVar6;
    if (bVar6 != 0x18) {
      bVar8 = bVar6 != 0x10;
    }
    if (bVar8 && (bVar6 != 0x18 && bVar6 != 0x11)) {
      local_33 = 0;
      if (*(char *)(param_1 + 0xb1) == '\0') {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      local_30 = 0;
      iVar4 = CsrBtObexCreateAuthChallenge
                        (uVar3,*(undefined4 *)(param_1 + 0x48),param_1 + 0x7c,&local_33,&uStack_34,
                         &local_30,&local_32);
      if (iVar4 != 0) {
        CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
        CsrPmemFree(*(undefined4 *)(param_1 + 0x90));
        uVar3 = local_30;
        uVar2 = local_33;
        uVar1 = *(undefined1 *)(param_1 + 0xe);
        *(undefined1 *)(param_1 + 0xe) = 0x12;
        *(undefined1 *)(param_1 + 0xf) = uVar1;
        local_2c = *(undefined4 *)(param_1 + 0x14);
        uStack_28 = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined2 *)(param_1 + 0x42) = 0;
        if (*(int *)(param_1 + 8) == 0) {
          pcVar7 = *(code **)(*(int *)(param_1 + 0xc0) + 0x1c);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(*(undefined4 *)(param_1 + 4),local_2c,uStack_28,local_33,local_32,local_30);
            goto LAB_0015ead4;
          }
        }
        else {
          __s = (void *)CsrPmemAlloc(0x10);
          puVar5 = memset(__s,0,0x10);
          *(undefined1 *)(puVar5 + 2) = uVar2;
          *(undefined2 *)((int)puVar5 + 10) = local_32;
          *puVar5 = local_2c;
          puVar5[1] = uStack_28;
          puVar5[3] = uVar3;
          iVar4 = (**(code **)(param_1 + 8))
                            (*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),1,puVar5);
          if (iVar4 != 0) goto LAB_0015ead4;
        }
        FUN_0015b340(param_1,9,0x19);
        goto LAB_0015ead4;
      }
    }
  }
  (**(code **)(&DAT_00465444 + (uint)*(byte *)(param_1 + 0xbf) * 4))(param_1);
LAB_0015ead4:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
