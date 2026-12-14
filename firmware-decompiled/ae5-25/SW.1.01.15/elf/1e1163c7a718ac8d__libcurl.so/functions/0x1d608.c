// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d0fc、FUN_0001d128、FUN_0001e740、FUN_0001d32c、FUN_0004bbcc，操作全局量 LAB_0001d68a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d608
// 地址：0x1d608
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d608(int param_1)

{
  byte bVar1;
  int iVar2;
  sigaction sStack_4a4;
  byte local_418;
  undefined1 auStack_414 [1028];

  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    return;
  }
  *(undefined1 **)(iVar2 + 0x7d8) = auStack_414;
  *(undefined4 *)(iVar2 + 0x470) = 0x400;
  iVar2 = FUN_0001d0fc();
  while (iVar2 != 0) {
    while( true ) {
      bVar1 = *(byte *)(*(int *)(param_1 + 0x28) + 0x677);
      local_418 = bVar1 & 1;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0001d128(&sStack_4a4);
      }
      FUN_0001e740(iVar2,1);
      FUN_0001d32c(*(undefined4 *)(param_1 + 0x28),iVar2,1);
      FUN_0004bbcc(*(undefined4 *)(param_1 + 0x28),iVar2,0);
      if (local_418 == 0) break;
      iVar2 = FUN_0001d0fc(param_1);
      if (iVar2 == 0) goto LAB_0001d68a;
    }
    sigaction(0xd,&sStack_4a4,(sigaction *)0x0);
    iVar2 = FUN_0001d0fc(param_1);
  }
LAB_0001d68a:
  iVar2 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar2 + 0x7d8) = 0;
  local_418 = *(byte *)(iVar2 + 0x677) & 1;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x677) << 0x1f)) {
    FUN_0001d128(&sStack_4a4);
    iVar2 = *(int *)(param_1 + 0x28);
  }
  FUN_0002c1e4(iVar2,*(undefined4 *)(iVar2 + 0x68));
  FUN_0004bd54(param_1 + 0x28);
  if (local_418 == 0) {
    sigaction(0xd,&sStack_4a4,(sigaction *)0x0);
    return;
  }
  return;
}
