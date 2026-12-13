// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00179948
// 地址：0x179948
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00179948(int param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  if (param_3 == 0) {
    iVar3 = 1;
  }
  uVar1 = *param_2 & 1;
  iVar2 = 1;
  if ((*param_2 & 1) != 0) {
    *param_4 = 0xffffffff;
    uVar1 = 1;
  }
  param_4[uVar1] = 1;
  while( true ) {
    param_2 = param_2 + iVar3;
    if (param_1 <= iVar2) break;
    iVar2 = iVar2 + 1;
    if ((int)((uint)(param_2[-iVar3] ^ *param_2) << 0x1f) < 0) {
      param_4[uVar1 + 1] = 1;
      uVar1 = uVar1 + 1;
    }
    else {
      param_4[uVar1] = param_4[uVar1] + 1;
    }
  }
  return;
}
