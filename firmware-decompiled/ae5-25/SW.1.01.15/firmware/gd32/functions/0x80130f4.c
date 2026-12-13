// 功能：功能未能确认；引用 0x200007f8；检查 param_3 != 1。
// 名称：FUN_080130f4
// 地址：0x80130f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080130f4(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  bool bVar5;

  if (param_3 != 1) {
    *param_2 = 0;
    return false;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    uVar4 = (uint)*(ushort *)(&DAT_200007f8 + iVar2 * 8);
    bVar5 = uVar4 == param_1;
    if (iVar2 + 1 == 9) {
      if (uVar4 != param_1) {
        puVar3 = (undefined1 *)0x0;
        goto LAB_0801312a;
      }
      break;
    }
    bVar5 = true;
    iVar1 = iVar2 + 1;
  } while (uVar4 != param_1);
  puVar3 = &DAT_200007f8 + iVar2 * 8;
LAB_0801312a:
  *param_2 = puVar3;
  return bVar5;
}
