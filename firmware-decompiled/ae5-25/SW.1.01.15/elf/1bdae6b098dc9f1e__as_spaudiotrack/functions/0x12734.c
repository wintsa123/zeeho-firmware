// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012998、fprintf、FUN_00011fe0、FUN_00012224、operator_new__，使用字符串 "[AST][ERR]Failed to read:%d. "，并访问全局量 PTR_FUN_00011fac_1_00027da0，根据条件分支处理。
// 名称：FUN_00012734
// 地址：0x12734
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012734(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint param2;

  FUN_00012998();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x26] = 1;
  *param_1 = &PTR_FUN_00011fac_1_00027da0;
  param_1[0x12] = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x18] = 0;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uVar3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar3;
  param_1[0x21] = 0;
  param_1[0x22] = uVar1;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x24] = 0;
  param_1[0x25] = uVar1;
  iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar5 == 0) {
    return param_1;
  }
  iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],param_1 + 0x12,7);
  if (iVar5 != 7) {
    iVar6 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar6 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar5);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar5);
    }
    goto LAB_000127c0;
  }
  iVar5 = FUN_00011fe0(param_1);
  if (iVar5 == 0) {
    iVar5 = FUN_00012224(param_1);
    if (iVar5 != 0) {
      param_1[0x26] = 2;
      iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],3,0);
      if (iVar5 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",3,0,0);
        goto LAB_000127c0;
      }
      pvVar7 = operator_new__((uint)*(ushort *)((int)param_1 + 0x72));
      param2 = (**(code **)(*(int *)param_1[0x11] + 0x18))
                         ((int *)param_1[0x11],pvVar7,*(undefined2 *)((int)param_1 + 0x72));
      if (*(ushort *)((int)param_1 + 0x72) != param2) {
        iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
        if (iVar5 == 0) {
          fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
        }
        else {
          fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
        }
        operator_delete__(pvVar7);
        goto LAB_000127c0;
      }
      bVar4 = FUN_00012488(param_1,pvVar7);
      *(byte *)(param_1 + 1) = bVar4 ^ 1;
      operator_delete__(pvVar7);
    }
    if (*(char *)(param_1 + 1) == '\0') goto LAB_000127ec;
  }
  else {
    param_1[0x26] = 1;
    *(undefined1 *)(param_1 + 1) = 0;
LAB_000127ec:
    fwrite("[AST][INF]parseAacHeader:\n",1,0x1a,stdout);
    fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
    fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
  }
  iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],0);
  if (iVar5 != 0) {
    return param_1;
  }
  fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",0,0,0);
LAB_000127c0:
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
