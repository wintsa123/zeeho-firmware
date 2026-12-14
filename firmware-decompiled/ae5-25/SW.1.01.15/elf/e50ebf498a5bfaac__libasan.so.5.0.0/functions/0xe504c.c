// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e504c
// 地址：0xe504c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e504c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *local_18;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;

  if ((char)param_1[3] == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar2 = DAT_00187970 + 0xbffff & -DAT_00187970;
    iVar1 = FUN_000e538c(uVar2,"InternalMmapVector");
    FUN_000e29fc(iVar1,*param_1,param_1[2] * 0x30);
    FUN_000e5414(*param_1,param_1[1]);
    *param_1 = iVar1;
    param_1[1] = uVar2;
  }
  else {
    iVar1 = *param_1;
    iVar3 = param_1[2] * 0x30 + iVar1;
    for (; iVar1 != iVar3; iVar1 = iVar1 + 0x30) {
      FUN_000de25c(iVar1);
    }
    param_1[2] = 0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  local_11 = 0;
  local_13 = 0;
  local_14 = 1;
  local_18 = param_1;
  dl_iterate_phdr(&LAB_000e496c_1,&local_18);
  return;
}
