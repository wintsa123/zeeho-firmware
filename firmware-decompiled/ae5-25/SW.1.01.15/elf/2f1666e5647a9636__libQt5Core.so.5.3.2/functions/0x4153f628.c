// 功能：功能未能确认；可见调用方 qHBLoadFace。
// 名称：FUN_4153f628
// 地址：0x4153f628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153f628(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  puVar2 = (undefined4 *)FUN_415492c2(0x28,&local_14,param_3,param_4,param_1);
  iVar1 = local_14;
  if (local_14 == 0) {
    *puVar2 = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    uVar3 = FUN_4153f612();
    *param_1 = uVar3;
  }
  return iVar1;
}
