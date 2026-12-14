// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000290ac、FUN_0002936c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000272ac
// 地址：0x272ac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000272ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_168 [4];
  undefined1 *local_164;
  int local_160;
  int local_15c;
  undefined1 auStack_154 [304];

  local_164 = auStack_168;
  iVar4 = *(int *)(param_1 + 0x11f8);
  if ((iVar4 == param_2) &&
     (iVar2 = *(int *)(param_1 + 0x11e4), *(int *)(param_1 + 0x11e8) == iVar2)) {
    iVar4 = 0;
  }
  else {
    local_15c = param_2;
    if (iVar4 == 0) {
      iVar4 = FUN_000290ac(param_1 + 0x16b0,*(undefined4 *)(param_1 + 0x11e4),param_2 * 1000,1);
      iVar2 = *(int *)(param_1 + 0x11e4);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x11fc) * 10 + 5;
      local_160 = FUN_000290ac(auStack_154,(short)iVar4 * 1000,*(undefined4 *)(param_1 + 0x11e4),0);
      iVar5 = iVar3 * (*(int *)(param_1 + 0x11e4) / 1000);
      iVar2 = -(iVar5 * 2 + 7U & 0xfffffff8);
      iVar3 = FUN_0002936c(auStack_154,auStack_168 + iVar2,param_1 + 0x208c,iVar3 * iVar4);
      iVar3 = local_160 + iVar3;
      iVar1 = FUN_000290ac(param_1 + 0x16b0,*(undefined4 *)(param_1 + 0x11e4),
                           (short)local_15c * 1000,1);
      iVar4 = FUN_0002936c(param_1 + 0x16b0,param_1 + 0x208c,auStack_168 + iVar2,iVar5);
      iVar2 = *(int *)(param_1 + 0x11e4);
      iVar4 = iVar4 + iVar3 + iVar1;
    }
  }
  *(int *)(param_1 + 0x11e8) = iVar2;
  return iVar4;
}
