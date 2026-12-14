// 功能：解绑 console 驱动：尝试模块引用后换回默认 console 驱动并重新绑定，失败时释放模块引用。
// 名称：do_unbind_con_driver
// 地址：0xc0560e14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_unbind_con_driver(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piStack_30;

  uVar10 = *param_1;
  iVar1 = try_module_get(uVar10);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xca0);
  }
  piVar4 = (int *)&DAT_c0848c48;
  iVar1 = 0;
  do {
    if (((undefined4 *)piVar4[-6] == param_1) && (*piVar4 << 0x1f < 0)) {
      puVar5 = (undefined4 *)&DAT_c0848c30;
      iVar8 = 0;
      goto LAB_c0560e64;
    }
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 7;
  } while (iVar1 != 0x10);
  goto LAB_c0560e76;
LAB_c0560eaa:
  puVar2 = puVar5 + 1;
  if (param_1 != (undefined4 *)*puVar5) {
    puVar5 = puVar2;
    if (puVar2 == (undefined4 *)&DAT_c0848720) goto LAB_c0560f52;
    goto LAB_c0560eaa;
  }
  if (param_2 < *(int *)(&DAT_c0848c40 + iVar1 * 0x1c)) {
    param_2 = *(int *)(&DAT_c0848c40 + iVar1 * 0x1c);
  }
  if (*(int *)(&DAT_c0848c44 + iVar1 * 0x1c) <= param_3) {
    param_3 = *(int *)(&DAT_c0848c44 + iVar1 * 0x1c);
  }
  if (param_2 <= param_3) {
    piVar4 = (int *)(&DAT_c0848624 + param_2 * 4);
    iVar9 = param_2;
    do {
      iVar9 = iVar9 + 1;
      if ((undefined4 *)*piVar4 == param_1) {
        module_put(*param_1);
        *piVar4 = 0;
      }
      piVar4 = piVar4 + 1;
    } while (iVar9 <= param_3);
  }
  uVar6 = _DAT_c0848c28;
  piStack_30 = (int *)&DAT_c0848624;
  piVar4 = piStack_30;
  do {
    piVar3 = piVar4 + 1;
    puVar5 = _DAT_c0848624;
    if (puVar7 == (undefined4 *)*piVar4) goto joined_r0xc0560f38;
    piVar4 = piVar3;
  } while (piVar3 != (int *)&DAT_c0848720);
  piStack_30 = (int *)&DAT_c0848624;
  (*(code *)puVar7[1])();
  _DAT_c0848c28 = uVar6;
  *(uint *)(&DAT_c0848c48 + iVar8 * 0x1c) = *(uint *)(&DAT_c0848c48 + iVar8 * 0x1c) | 2;
  while( true ) {
    puVar5 = (undefined4 *)*piStack_30;
joined_r0xc0560f38:
    if (param_1 == puVar5) break;
    piStack_30 = piStack_30 + 1;
    if (piStack_30 == (int *)&DAT_c0848720) {
      *(uint *)(&DAT_c0848c48 + iVar1 * 0x1c) = *(uint *)(&DAT_c0848c48 + iVar1 * 0x1c) & 0xfffffffd
      ;
      do_bind_con_driver(puVar7,param_2,param_3,param_4);
LAB_c0560f52:
      uVar6 = 0;
      goto LAB_c0560e7a;
    }
  }
  do_bind_con_driver(puVar7,param_2,param_3,param_4);
  goto LAB_c0560f52;
  while (iVar8 = iVar8 + 1, iVar8 != 0x10) {
LAB_c0560e64:
    puVar7 = (undefined4 *)*puVar5;
    puVar5 = puVar5 + 7;
    if (puVar7 != (undefined4 *)0x0 && puVar7 != param_1) {
      puVar5 = (undefined4 *)&DAT_c0848624;
      goto LAB_c0560eaa;
    }
  }
LAB_c0560e76:
  uVar6 = 0xffffffed;
LAB_c0560e7a:
  module_put(uVar10);
  return uVar6;
}
