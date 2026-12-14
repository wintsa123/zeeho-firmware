// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、strcpy、operator_delete，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000283e4
// 地址：0x283e4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000283e4(int param_1,int param_2,char *param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *__src;
  char *pcVar5;
  char *local_2c;
  int iStack_28;
  undefined4 local_24;

  local_2c = (char *)0x0;
  iStack_28 = 0;
  local_24 = 0;
  if ((param_2 << 0x1f < 0) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getOutputTrackInfo",0x287,"not support get main channel\n");
  }
  *param_4 = 0;
  if ((param_2 << 0x1e < 0) && (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&local_2c);
    pcVar5 = local_2c;
    iVar3 = iStack_28 - (int)local_2c;
    iVar4 = iVar3;
    if (0x410 < iVar3) {
      iVar4 = 0x14;
      *param_4 = 0x14;
    }
    if ((0x410 < iVar3) || (*param_4 = (iVar3 >> 2) * -0x3b13b13b, 0 < iVar4)) {
      iVar4 = 0;
      __src = local_2c;
      do {
        strcpy(param_3,__src);
        iVar4 = iVar4 + 1;
        strcpy(param_3 + 0x20,__src + 0x20);
        __src = __src + 0x34;
        param_3 = param_3 + 0x34;
      } while (iVar4 < *param_4);
    }
  }
  else {
    uVar2 = 0;
    pcVar5 = local_2c;
  }
  if (pcVar5 != (char *)0x0) {
    operator_delete(pcVar5);
  }
  return uVar2;
}
