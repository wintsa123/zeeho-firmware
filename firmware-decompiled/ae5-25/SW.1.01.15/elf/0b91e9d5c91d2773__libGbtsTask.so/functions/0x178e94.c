// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、memcpy、__stack_chk_fail，操作全局量 LAB_00178eea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00178e94
// 地址：0x178e94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00178e94(void *param_1,void *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;

  iVar3 = __stack_chk_guard;
  if (*(byte *)((int)param_2 + 4) == 0) {
    iVar5 = *(int *)((int)param_2 + 0x84);
    uVar6 = *(undefined4 *)((int)param_2 + 0x9c);
    uVar4 = *(undefined4 *)((int)param_2 + 0xa0);
    uVar1 = *(undefined1 *)((int)param_2 + 0xf);
    *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_2 + 0xd);
    uVar2 = *(undefined1 *)((int)param_2 + 0xca);
    *(undefined4 *)((int)param_1 + 0xa0) = uVar4;
    *(undefined4 *)((int)param_1 + 0x9c) = uVar6;
    *(undefined1 *)((int)param_1 + 0xf) = uVar1;
    *(undefined1 *)((int)param_1 + 0xca) = uVar2;
    *(undefined1 *)((int)param_1 + 4) = 0;
    if (iVar5 == 0) goto LAB_00178eea;
    if (*(int *)(iVar5 + 0xc) != 0) {
      CsrPmemFree(*(int *)(iVar5 + 0xc));
      iVar5 = *(int *)((int)param_2 + 0x84);
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
  }
  else {
    if (4 < *(byte *)((int)param_2 + 4)) goto LAB_00178eea;
    puVar9 = *(undefined4 **)((int)param_1 + 0x84);
    memcpy(param_1,param_2,0xe8);
    *(undefined4 **)((int)param_1 + 0x84) = puVar9;
    puVar7 = *(undefined4 **)((int)param_2 + 0x84);
    if (puVar7 == (undefined4 *)0x0) goto LAB_00178eea;
    uVar6 = puVar7[1];
    uVar4 = puVar7[3];
    uVar8 = puVar7[2];
    *puVar9 = *puVar7;
    puVar9[1] = uVar6;
    puVar9[2] = uVar8;
    puVar9[3] = uVar4;
    uVar4 = puVar7[5];
    puVar9[4] = puVar7[4];
    puVar9[5] = uVar4;
    iVar5 = *(int *)((int)param_2 + 0x84);
  }
  CsrPmemFree(iVar5);
  *(undefined4 *)((int)param_2 + 0x84) = 0;
LAB_00178eea:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
