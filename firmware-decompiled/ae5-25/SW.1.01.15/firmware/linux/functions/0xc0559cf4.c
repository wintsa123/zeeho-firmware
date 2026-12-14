// 功能：执行一次 SysRq 请求：按字符取处理项，检查启用状态与 ops 标志，打印提示后调用 op->handler；字符无效时打印全部键位帮助。
// 名称：__handle_sysrq
// 地址：0xc0559cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __handle_sysrq(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;

  uVar1 = DAT_c080a5e8;
  uVar5 = param_1 - 0x30;
  DAT_c080a5e8 = 7;
  if (9 < uVar5) {
    if (0x19 < param_1 - 0x61U) goto LAB_c0559d4c;
    uVar5 = param_1 - 0x57;
  }
  puVar3 = &DAT_c081d9b0;
  puVar9 = (undefined4 *)(&DAT_c081d9c4)[uVar5];
  if (puVar9 != (undefined4 *)0x0) {
    puVar6 = &DAT_c081d9b0 + uVar5 * 4;
    if (param_2 != 0) {
      puVar3 = (undefined *)(uint)DAT_c0800d14;
      puVar6 = &DAT_c0800d14;
      if (((puVar3 == (undefined *)0x0) &&
          (puVar6 = DAT_c0800d18, DAT_c0800d18 != (undefined1 *)0x1)) &&
         (puVar3 = (undefined *)puVar9[3], ((uint)DAT_c0800d18 & (uint)puVar3) == 0)) {
        printk(&DAT_c07649b4);
        DAT_c080a5e8 = uVar1;
        return;
      }
    }
    printk(&DAT_c0764990,puVar9[2],puVar3,puVar6,param_4);
    DAT_c080a5e8 = uVar1;
    (*(code *)*puVar9)(param_1);
    return;
  }
LAB_c0559d4c:
  printk(&DAT_c07649a0);
  iVar8 = 0;
  piVar10 = &DAT_c081d9c4;
  do {
    iVar7 = *piVar10;
    if (iVar7 != 0) {
      iVar4 = 0;
      piVar2 = &DAT_c081d9c4;
      while (iVar7 != *piVar2) {
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      }
      if (iVar4 == iVar8) {
        printk(&DAT_c07534f4,*(undefined4 *)(iVar7 + 4),iVar4,iVar7,param_4);
      }
    }
    iVar8 = iVar8 + 1;
    piVar10 = piVar10 + 1;
  } while (iVar8 != 0x24);
  printk(&DAT_c07495f4);
  DAT_c080a5e8 = uVar1;
  return;
}
