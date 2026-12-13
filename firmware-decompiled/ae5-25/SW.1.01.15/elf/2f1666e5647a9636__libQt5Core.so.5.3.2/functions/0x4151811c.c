// 功能：功能未能确认；可见调用方 QUnicodeTools::initCharAttributes。
// 名称：FUN_4151811c
// 地址：0x4151811c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151811c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    FUN_41518096(param_1,iVar1,iVar1 << 1,*param_1,param_4);
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  puVar5 = (undefined4 *)(param_1[2] + iVar1 * 0x10);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *puVar5 = *param_2;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  return;
}
