// 功能：功能未能确认；可见循环处理逻辑。
// 名称：att_attr_add
// 地址：0x279324
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_add(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort *puVar6;
  ushort *puVar7;

  iVar1 = __stack_chk_guard;
  puVar7 = (ushort *)*param_2;
  puVar4 = puVar7;
  if (puVar7 == (ushort *)0x0) {
LAB_00279352:
    puVar3 = *(ushort **)(param_1 + 4);
    puVar6 = (ushort *)(param_1 + 4);
    if (puVar3 == (ushort *)0x0) {
LAB_00279378:
      puVar3 = (ushort *)0x0;
    }
    else {
      uVar5 = *puVar3;
      while (uVar5 <= *puVar7) {
        if (uVar5 == *puVar7) goto LAB_0027938e;
        puVar6 = puVar3 + 0x10;
        puVar3 = *(ushort **)(puVar3 + 0x10);
        if (puVar3 == (ushort *)0x0) goto LAB_00279378;
        uVar5 = *puVar3;
      }
      if (uVar5 <= *puVar4) goto LAB_0027938e;
    }
    *(ushort **)(puVar4 + 0x10) = puVar3;
    uVar2 = 0;
    *(undefined4 *)puVar6 = *param_2;
    *param_2 = 0;
  }
  else {
    uVar5 = *puVar7;
    if (*puVar7 != 0) {
      while( true ) {
        puVar3 = *(ushort **)(puVar4 + 0x10);
        if (puVar3 == (ushort *)0x0) break;
        if (*puVar3 <= uVar5) goto LAB_0027938e;
        puVar4 = puVar3;
        uVar5 = *puVar3;
      }
      goto LAB_00279352;
    }
LAB_0027938e:
    uVar2 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
