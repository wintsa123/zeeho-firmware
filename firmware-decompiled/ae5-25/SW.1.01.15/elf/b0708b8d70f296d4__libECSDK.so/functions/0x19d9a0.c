// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_0019d558、FUN_001a9198、FUN_0019d8dc、FUN_001aa18c，使用字符串 "Connection cache is full, closing the oldest …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019d9a0
// 地址：0x19d9a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_0019d9a0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int local_20;
  int iStack_1c;

  iVar4 = *param_1;
  uVar3 = *(uint *)(*(int *)(iVar4 + 0x78) + 0xa8);
  bVar5 = (int)uVar3 < 0;
  if (bVar5) {
    uVar3 = *(uint *)(*(int *)(iVar4 + 0x78) + 0xc);
  }
  *param_1 = 0;
  if (bVar5) {
    uVar3 = uVar3 << 2;
  }
  FUN_001a1ea8(&local_20);
  param_1[0x67] = local_20;
  param_1[0x68] = iStack_1c;
  if ((uVar3 == 0) || (uVar1 = FUN_0019d558(iVar4), uVar1 <= uVar3)) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_001a9198(iVar4,"Connection cache is full, closing the oldest one.\n");
    piVar2 = (int *)FUN_0019d8dc(iVar4);
    if (piVar2 != (int *)0x0) {
      FUN_001aa18c(iVar4,piVar2,0);
    }
  }
  return piVar2 != param_1;
}
