// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：FUN_00050f38
// 地址：0x50f38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00050f38(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x20) < 3) && (iVar1 = xmlStrEqual(param_2,"head"), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x20) = 3;
  }
  else if (9 < *(int *)(param_1 + 0x20)) goto LAB_00050f70;
  iVar1 = xmlStrEqual(param_2,&DAT_000aede0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x20) = 10;
  }
LAB_00050f70:
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 <= *(int *)(param_1 + 0xbc)) {
    *(int *)(param_1 + 0xc0) = iVar1 << 1;
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xc4),iVar1 << 3);
    *(int *)(param_1 + 0xc4) = iVar1;
    if (iVar1 == 0) {
      FUN_00050ea4(param_1,0);
      return 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar1 * 4) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  *(int *)(param_1 + 0xbc) = iVar1 + 1;
  return iVar1;
}
