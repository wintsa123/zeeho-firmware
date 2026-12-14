// 功能：红黑树插入后的颜色修复：旋转并重着色直到满足红黑性质
// 名称：rb_insert_color
// 地址：0xc0532154
// 组件：Linux
// 反编译器：Ghidra 12.2

void rb_insert_color(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;

  puVar3 = (uint *)*param_1;
  if (puVar3 == (uint *)0x0) {
    *param_1 = 1;
    return;
  }
  puVar2 = (uint *)*puVar3;
  if (((uint)puVar2 & 1) != 0) {
    return;
  }
  puVar4 = (uint *)puVar2[1];
  if (puVar4 == puVar3) goto LAB_c05321c4;
  do {
    if ((puVar4 == (uint *)0x0) || ((int)(*puVar4 << 0x1f) < 0)) {
      puVar5 = (uint *)puVar3[1];
      puVar4 = puVar5;
      if (param_1 == puVar5) {
        puVar4 = (uint *)param_1[2];
        puVar3[1] = (uint)puVar4;
        param_1[2] = (uint)puVar3;
        if (puVar4 != (uint *)0x0) {
          *puVar4 = (uint)puVar3 | 1;
        }
        *puVar3 = (uint)param_1;
        puVar4 = (uint *)param_1[1];
        puVar3 = puVar5;
      }
      puVar2[2] = (uint)puVar4;
      puVar3[1] = (uint)puVar2;
joined_r0xc053217c:
      if (puVar4 != (uint *)0x0) {
        *puVar4 = (uint)puVar2 | 1;
      }
      uVar1 = *puVar2;
      *puVar3 = uVar1;
      uVar1 = uVar1 & 0xfffffffc;
      *puVar2 = (uint)puVar3;
      if (uVar1 == 0) {
        *param_2 = puVar3;
      }
      else if (puVar2 == *(uint **)(uVar1 + 8)) {
        *(uint **)(uVar1 + 8) = puVar3;
      }
      else {
        *(uint **)(uVar1 + 4) = puVar3;
      }
      return;
    }
    while( true ) {
      param_1 = puVar2;
      *puVar4 = (uint)param_1 | 1;
      *puVar3 = (uint)param_1 | 1;
      puVar3 = (uint *)(*param_1 & 0xfffffffc);
      *param_1 = (uint)puVar3;
      if (puVar3 == (uint *)0x0) {
        *param_1 = 1;
        return;
      }
      puVar2 = (uint *)*puVar3;
      if ((int)puVar2 << 0x1f < 0) {
        return;
      }
      puVar4 = (uint *)puVar2[1];
      if (puVar4 != puVar3) break;
LAB_c05321c4:
      puVar4 = (uint *)puVar2[2];
      if ((puVar4 == (uint *)0x0) || ((int)(*puVar4 << 0x1f) < 0)) {
        puVar5 = (uint *)puVar3[2];
        puVar4 = puVar5;
        if (param_1 == puVar5) {
          puVar4 = (uint *)param_1[1];
          puVar3[2] = (uint)puVar4;
          param_1[1] = (uint)puVar3;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = (uint)puVar3 | 1;
          }
          *puVar3 = (uint)param_1;
          puVar4 = (uint *)param_1[2];
          puVar3 = puVar5;
        }
        puVar2[1] = (uint)puVar4;
        puVar3[2] = (uint)puVar2;
        goto joined_r0xc053217c;
      }
    }
  } while( true );
}
