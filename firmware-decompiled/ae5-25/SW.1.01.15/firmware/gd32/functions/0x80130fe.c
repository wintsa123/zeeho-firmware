// 功能：功能未能确认；引用 0x200007f8；检查 iVar3 + 1 == 9。
// 名称：FUN_080130fe
// 地址：0x80130fe
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080130fe(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;

  iVar1 = 0;
  do {
    iVar3 = iVar1;
    uVar5 = (uint)*(ushort *)(&DAT_200007f8 + iVar3 * 8);
    uVar2 = (uint)(uVar5 == param_1);
    if (iVar3 + 1 == 9) {
      if (uVar5 != param_1) {
        puVar4 = (undefined1 *)0x0;
        goto LAB_0801312a;
      }
      break;
    }
    uVar2 = param_3;
    iVar1 = iVar3 + 1;
  } while (uVar5 != param_1);
  puVar4 = &DAT_200007f8 + iVar3 * 8;
LAB_0801312a:
  *param_2 = puVar4;
  return uVar2;
}
