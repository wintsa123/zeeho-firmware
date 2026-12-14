// 功能：在本地 CPU 解除时钟事件设备绑定：若它是当前 tick 设备，先查找可替代设备并安装，再摘除原设备；无可用替代时返回 -EBUSY。
// 名称：__clockevents_unbind
// 地址：0xc044e5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clockevents_unbind(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  puVar5 = (undefined4 *)*param_1;
  if (puVar5[0xc] == 0) {
    iVar3 = puVar5[0x1e];
    piVar4 = (int *)puVar5[0x1f];
LAB_c044e63c:
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    puVar5[0x1e] = puVar5 + 0x1e;
    puVar5[0x1f] = puVar5 + 0x1e;
    param_1[1] = 0;
    return;
  }
  if ((puVar5 == DAT_c0816c20) && ((undefined4 **)DAT_c0816a6c != &DAT_c0816a6c)) {
    puVar2 = DAT_c0816a6c + -0x1e;
    puVar6 = (undefined4 *)0x0;
LAB_c044e5ee:
    do {
      puVar7 = puVar2;
      if ((((puVar5 != puVar7) && (puVar7[0xc] == 0)) &&
          (iVar3 = tick_check_replacement(puVar6,puVar7), iVar3 != 0)) &&
         (iVar3 = try_module_get(puVar7[0x20]), iVar3 != 0)) {
        if (puVar6 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)puVar7[0x1e] + -0x1e;
          puVar6 = puVar7;
          if ((undefined4 **)puVar7[0x1e] == &DAT_c0816a6c) break;
          goto LAB_c044e5ee;
        }
        module_put(puVar6[0x20]);
        puVar6 = puVar7;
      }
      puVar1 = puVar7 + 0x1e;
      puVar2 = (undefined4 *)*puVar1 + -0x1e;
      puVar7 = puVar6;
    } while ((undefined4 **)*puVar1 != &DAT_c0816a6c);
    if (puVar7 != (undefined4 *)0x0) {
      tick_install_replacement(puVar7);
      iVar3 = puVar5[0x1e];
      piVar4 = (int *)puVar5[0x1f];
      goto LAB_c044e63c;
    }
  }
  param_1[1] = 0xfffffff0;
  return;
}
