// 功能：功能未能确认；可见检测 32 位加法进位的操作。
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
