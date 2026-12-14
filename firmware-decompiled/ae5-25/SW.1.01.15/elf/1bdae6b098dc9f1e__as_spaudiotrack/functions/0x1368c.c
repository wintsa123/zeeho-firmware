// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012998、memset、FUN_00012ff0、fwrite、FUN_00013638，使用字符串 "[AST][INF]Found no ID3V2 header, treat as raw…"，并访问全局量 PTR_FUN_00012e44_1_00027df4，根据条件分支处理。
// 名称：FUN_0001368c
// 地址：0x1368c
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001368c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_00012998();
  *param_1 = &PTR_FUN_00012e44_1_00027df4;
  memset(param_1 + 0x12,0,0x80);
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x33) = 0;
  *(undefined8 *)(param_1 + 0x35) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x3b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x3c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x3d] = 0;
  param_1[0x3e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x3f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x40] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = FUN_00012ff0(param_1);
  if (iVar1 == 0) {
    fwrite("[AST][INF]Found no ID3V2 header, treat as raw data frame.\n",1,0x3a,stdout);
    iVar2 = FUN_00013638(param_1,0);
    iVar1 = 0;
LAB_0001373a:
    *(char *)(param_1 + 1) = (char)iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  else {
    iVar1 = FUN_0001350c(param_1,*(undefined1 *)((int)param_1 + 0xcb));
    if (iVar1 < 0) goto LAB_00013714;
    iVar1 = iVar1 + 10;
    iVar2 = FUN_00013638(param_1,iVar1);
    *(char *)(param_1 + 1) = (char)iVar2;
    if (iVar2 != 0) {
      fwrite("[AST][INF]Skip fill bytes to find first data frame.\n",1,0x34,stdout);
      iVar1 = param_1[0x34] + 10;
      iVar2 = FUN_00013638(param_1,iVar1);
      goto LAB_0001373a;
    }
  }
  fwrite("[AST][INF]parseMp3DataFrameHeader:\n",1,0x23,stdout);
  fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
  fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],0xffffff80,2);
  if (iVar2 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",-0x80,2,0);
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],param_1 + 0x12,0x80);
    if (iVar2 == 0x80) {
      FUN_00012f00(param_1);
    }
    else {
      iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      }
    }
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],iVar1,0);
    if (iVar2 != 0) {
      return param_1;
    }
    fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",iVar1,0,0);
  }
LAB_00013714:
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
