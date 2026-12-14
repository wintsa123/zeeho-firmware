// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019a6c、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a228
// 地址：0x1a228
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a228(uint *param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint local_18;
  int iStack_14;

  if (param_2 <= *param_1) {
    *param_1 = 0;
    return;
  }
  iVar1 = FUN_00019a6c(*param_1,&local_18);
  *param_1 = *param_1 + iVar1;
  uVar2 = *param_4;
  if (param_3 == 0) {
    uVar3 = param_4[1] + iStack_14 + (uint)CARRY4(uVar2,local_18);
  }
  else {
    bVar4 = uVar2 < local_18;
    local_18 = -local_18;
    uVar3 = (param_4[1] - iStack_14) - (uint)bVar4;
  }
  *param_4 = uVar2 + local_18;
  param_4[1] = uVar3;
  return;
}
