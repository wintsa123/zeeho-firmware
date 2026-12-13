// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00040090
// 地址：0x40090
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000400d2) */
/* WARNING: Removing unreachable block (ram,0x000400d6) */

undefined4 FUN_00040090(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_2 != -1) {
    uVar2 = (uint)(*(int *)(*(int *)(param_1 + 0xc) + 0x10c) == param_2);
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + (uVar2 + 0x46) * 4))();
  *param_5 = iVar1;
  if (iVar1 < 0) {
    return 0x37;
  }
  return 0;
}
