// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、bw_debug、FUN_0001a994、FUN_00018e44，使用字符串 "%s, error read length"，并访问全局量 DAT_00047908，根据条件分支处理。
// 名称：FUN_0001ae98
// 地址：0x1ae98
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001ae98(undefined1 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 local_424;
  undefined1 auStack_420 [1028];

  local_424 = 0;
  memset(auStack_420,0,0x400);
  iVar1 = (**(code **)(DAT_00047908 + 0x1c))((int)&local_424 + 1,param_2);
  if (iVar1 == 0) {
    bw_debug(stdout,"%s, error read length","h5_data_ready_cb");
  }
  iVar1 = iVar1 + 1;
  uVar4 = 0;
  local_424 = CONCAT31(local_424._1_3_,param_1);
  do {
    iVar2 = FUN_0001a994((int)&local_424 + uVar4,iVar1 - uVar4);
    uVar4 = uVar4 + iVar2;
    if (uVar4 < param_2) {
      bVar3 = DAT_000470d8 & 1;
    }
    else {
      bVar3 = 0;
    }
  } while (bVar3 != 0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00018e44(&local_424,iVar1,1);
  return;
}
