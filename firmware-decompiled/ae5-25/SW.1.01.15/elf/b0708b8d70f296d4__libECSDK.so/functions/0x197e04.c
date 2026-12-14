// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_00196ee0、FUN_001a9238、FUN_001a2428、FUN_001973a4，使用字符串 "Connection time-out"，并访问全局量 LAB_00197e7a，根据条件分支处理。
// 名称：FUN_00197e04
// 地址：0x197e04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00197e04(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 auStack_28 [12];

  iVar3 = *param_1;
  FUN_001a1ea8(auStack_28);
  uVar4 = FUN_00196ee0(iVar3,auStack_28,1);
  if ((longlong)uVar4 < 0) {
    FUN_001a9238(iVar3,"Connection time-out");
    return 0x1c;
  }
  iVar1 = FUN_001a2428(*param_2);
  iVar2 = *param_2;
  param_1[0x16] = 0;
  param_1[0x98] = iVar1;
  iVar1 = *(int *)(iVar2 + 0x1c);
  param_1[0x15] = iVar2;
  param_1[0x6b] = -1;
  param_1[0x6c] = -1;
  if (iVar1 != 0) {
    uVar4 = CONCAT44((int)((longlong)uVar4 >> 0x21),
                     (uint)((uVar4 & 0x100000000) != 0) << 0x1f | (uint)uVar4 >> 1);
  }
  *(ulonglong *)(param_1 + 0x9a) = uVar4;
  do {
    iVar1 = FUN_001973a4(param_1,iVar2,0);
    if (iVar1 == 0) {
      if (param_1[0x6b] == -1) {
        return 7;
      }
      goto LAB_00197e7a;
    }
    iVar2 = *(int *)(param_1[0x15] + 0x1c);
    param_1[0x15] = iVar2;
  } while (iVar2 != 0);
  if (param_1[0x6b] == -1) {
    return iVar1;
  }
LAB_00197e7a:
  iVar1 = *param_1;
  *(int *)(iVar3 + 0xe90) = *(int *)(iVar3 + 0xe90) + 1;
  FUN_00198c54(iVar1,5,*(int *)(iVar3 + 0x61c),*(int *)(iVar3 + 0x61c) >> 0x1f,5);
  return 0;
}
