// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2b5c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，使用字符串 "always"，并访问全局量 DAT_001899fc，根据条件分支处理。
// 名称：FUN_000e8f74
// 地址：0xe8f74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e8f74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;

  uVar4 = DAT_001899fc;
  iVar5 = FUN_000e2b5c(DAT_001899fc,"always",param_3,&DAT_001899a8,param_4);
  if (iVar5 == 0) {
    return 1;
  }
  iVar5 = FUN_000e2b5c(uVar4,&DAT_0010f4f0);
  pcVar3 = DAT_0012f95c;
  if (iVar5 != 0) {
    return 0;
  }
  do {
    ExclusiveAccess(DAT_0012f95c);
    cVar1 = *DAT_0012f95c;
    bVar2 = (bool)hasExclusiveAccess(DAT_0012f95c);
  } while (!bVar2);
  *DAT_0012f95c = '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    FUN_000335a4(pcVar3);
  }
  FUN_000e0ff0(&DAT_0012f95c);
  uVar4 = FUN_000e5f34(DAT_0012f960);
  DataMemoryBarrier(0x1b);
  *pcVar3 = '\0';
  return uVar4;
}
