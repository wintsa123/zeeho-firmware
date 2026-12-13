// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：__rb_erase_color
// 地址：0xc0531fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rb_erase_color(uint *param_1,undefined4 *param_2,code *UNRECOVERED_JUMPTABLE)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  puVar1 = (uint *)param_1[1];
  if (puVar1 == (uint *)0x0) goto LAB_c0532062;
LAB_c0531ffc:
  if (-1 < (int)(*puVar1 << 0x1f)) {
    puVar5 = (uint *)puVar1[2];
    param_1[1] = (uint)puVar5;
    puVar1[2] = (uint)param_1;
    *puVar5 = (uint)param_1 | 1;
    uVar3 = *param_1;
    *puVar1 = uVar3;
    uVar3 = uVar3 & 0xfffffffc;
    *param_1 = (uint)puVar1;
    if (uVar3 == 0) {
      *param_2 = puVar1;
    }
    else if (param_1 == *(uint **)(uVar3 + 8)) {
      *(uint **)(uVar3 + 8) = puVar1;
    }
    else {
      *(uint **)(uVar3 + 4) = puVar1;
    }
    (*UNRECOVERED_JUMPTABLE)(param_1);
    puVar1 = puVar5;
  }
  puVar5 = (uint *)puVar1[1];
  if ((puVar5 == (uint *)0x0) || ((int)(*puVar5 << 0x1f) < 0)) {
    puVar2 = (uint *)puVar1[2];
    puVar5 = param_1;
    if ((puVar2 == (uint *)0x0) || ((int)(*puVar2 << 0x1f) < 0)) {
LAB_c0532044:
      *puVar1 = (uint)puVar5;
      uVar3 = *puVar5;
      if (-1 < (int)(uVar3 << 0x1f)) {
        *puVar5 = uVar3 | 1;
        return;
      }
      param_1 = (uint *)(uVar3 & 0xfffffffc);
      if (param_1 == (uint *)0x0) {
        return;
      }
      puVar1 = (uint *)param_1[1];
      if (puVar1 == puVar5) {
LAB_c0532062:
        puVar1 = (uint *)param_1[2];
        if (-1 < (int)(*puVar1 << 0x1f)) {
          puVar5 = (uint *)puVar1[1];
          param_1[2] = (uint)puVar5;
          puVar1[1] = (uint)param_1;
          *puVar5 = (uint)param_1 | 1;
          uVar3 = *param_1;
          *puVar1 = uVar3;
          uVar3 = uVar3 & 0xfffffffc;
          *param_1 = (uint)puVar1;
          if (uVar3 == 0) {
            *param_2 = puVar1;
          }
          else if (param_1 == *(uint **)(uVar3 + 8)) {
            *(uint **)(uVar3 + 8) = puVar1;
          }
          else {
            *(uint **)(uVar3 + 4) = puVar1;
          }
          (*UNRECOVERED_JUMPTABLE)(param_1);
          puVar1 = puVar5;
        }
        puVar5 = (uint *)puVar1[2];
        if ((puVar5 == (uint *)0x0) || ((int)(*puVar5 << 0x1f) < 0)) goto LAB_c05320a2;
        goto LAB_c05320cc;
      }
      goto LAB_c0531ffc;
    }
    puVar5 = (uint *)puVar2[1];
    puVar1[2] = (uint)puVar5;
    puVar2[1] = (uint)puVar1;
    param_1[1] = (uint)puVar2;
    if (puVar5 != (uint *)0x0) {
      *puVar5 = (uint)puVar1 | 1;
    }
    (*UNRECOVERED_JUMPTABLE)(puVar1);
    puVar5 = puVar1;
    puVar1 = puVar2;
  }
  puVar2 = (uint *)puVar1[2];
  uVar3 = (uint)puVar1 | 1;
  param_1[1] = (uint)puVar2;
  puVar1[2] = (uint)param_1;
  *puVar5 = uVar3;
joined_r0xc05320d8:
  if (puVar2 != (uint *)0x0) {
    *puVar2 = *puVar2 & 1 | (uint)param_1;
  }
  uVar4 = *param_1;
  *puVar1 = uVar4;
  uVar4 = uVar4 & 0xfffffffc;
  *param_1 = uVar3;
  if (uVar4 == 0) {
    *param_2 = puVar1;
  }
  else if (param_1 == *(uint **)(uVar4 + 8)) {
    *(uint **)(uVar4 + 8) = puVar1;
  }
  else {
    *(uint **)(uVar4 + 4) = puVar1;
  }
                    /* WARNING: Could not recover jumptable at 0xc0532110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,puVar1);
  return;
LAB_c05320a2:
  puVar2 = (uint *)puVar1[1];
  puVar5 = param_1;
  if ((puVar2 != (uint *)0x0) && (-1 < (int)(*puVar2 << 0x1f))) {
    puVar5 = (uint *)puVar2[2];
    puVar1[1] = (uint)puVar5;
    puVar2[2] = (uint)puVar1;
    param_1[2] = (uint)puVar2;
    if (puVar5 != (uint *)0x0) {
      *puVar5 = (uint)puVar1 | 1;
    }
    (*UNRECOVERED_JUMPTABLE)(puVar1);
    puVar5 = puVar1;
    puVar1 = puVar2;
LAB_c05320cc:
    puVar2 = (uint *)puVar1[1];
    uVar3 = (uint)puVar1 | 1;
    param_1[2] = (uint)puVar2;
    puVar1[1] = (uint)param_1;
    *puVar5 = uVar3;
    goto joined_r0xc05320d8;
  }
  goto LAB_c0532044;
}
