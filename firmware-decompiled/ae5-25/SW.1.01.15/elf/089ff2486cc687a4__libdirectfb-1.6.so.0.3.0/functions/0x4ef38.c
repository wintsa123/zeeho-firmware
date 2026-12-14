// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_error，使用字符串 "DirectFB/Input: Maximum number of devices rea…"，并访问全局量 DAT_000c0c58，根据条件分支处理。
// 名称：FUN_0004ef38
// 地址：0x4ef38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0004ef38(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = DAT_000c0c58;
  iVar2 = DAT_000c0c54;
  iVar5 = *(int *)(DAT_000c0c58 + 4);
  if (iVar5 == 0x10) {
    if (-1 < *direct_config << 0x1c) {
      iVar2 = direct_messages_error("DirectFB/Input: Maximum number of devices reached!\n");
      return iVar2;
    }
  }
  else {
    iVar3 = *(int *)(DAT_000c0c54 + 0x10);
    *(undefined4 *)(param_1 + 4) = 0;
    if (iVar3 == 0) {
      *(int *)(param_1 + 8) = param_1;
      *(int *)(iVar2 + 0x10) = param_1;
    }
    else {
      iVar6 = *(int *)(iVar3 + 8);
      *(int *)(param_1 + 8) = iVar6;
      *(int *)(iVar3 + 8) = param_1;
      *(int *)(iVar6 + 4) = param_1;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x14);
    *(int *)(iVar1 + 4) = iVar5 + 1;
    *(undefined4 *)(iVar1 + (iVar5 + 2) * 4) = uVar4;
    param_1 = 0;
    if (iVar2 != 0) {
      return 0x192fa3ad;
    }
  }
  return param_1;
}
