// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9a0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690，使用字符串 "always"，并访问全局量 DAT_000c2afc，根据条件分支处理。
// 名称：FUN_00025db8
// 地址：0x25db8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00025db8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;

  uVar4 = DAT_000c2afc;
  iVar5 = FUN_0001f9a0(DAT_000c2afc,"always",param_3,&DAT_000c2aa8,param_4);
  if (iVar5 == 0) {
    return 1;
  }
  iVar5 = FUN_0001f9a0(uVar4,&DAT_0003b6f0);
  pcVar3 = DAT_00055384;
  if (iVar5 != 0) {
    return 0;
  }
  do {
    ExclusiveAccess(DAT_00055384);
    cVar1 = *DAT_00055384;
    bVar2 = (bool)hasExclusiveAccess(DAT_00055384);
  } while (!bVar2);
  *DAT_00055384 = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_00018690(pcVar3);
  }
  FUN_0001ddf4(&DAT_00055384);
  uVar4 = FUN_00022d78(DAT_00055388);
  DataMemoryBarrier(0x1b);
  *pcVar3 = '\0';
  return uVar4;
}
