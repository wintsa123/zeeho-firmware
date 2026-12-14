// 功能：设置帧缓冲调色板：按各颜色通道位移参数把 256 项颜色表展开为硬件格式。
// 名称：fbdss_setcmap
// 地址：0xc05808f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fbdss_setcmap(uint *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  bool bVar14;
  byte bStack_2c;

  if (*(int *)(*(int *)(param_2 + 0x244) + 0x14) == 2 && *(int *)(param_2 + 0x238) != 0) {
    uVar6 = *param_1;
    uVar8 = param_1[1] + uVar6;
    bVar14 = uVar6 == uVar8;
    if (uVar8 <= uVar6) {
      bVar14 = uVar6 == 0xff;
    }
    if ((uVar8 > uVar6 || uVar6 < 0xff) || bVar14) {
      uVar1 = 0xffff;
      puVar7 = (uint *)(*(int *)(param_2 + 0x238) + uVar6 * 4);
      puVar9 = (undefined2 *)param_1[5];
      puVar11 = (undefined2 *)param_1[3];
      puVar12 = (undefined2 *)param_1[2];
      puVar13 = (undefined2 *)param_1[4];
      do {
        uVar6 = uVar6 + 1;
        puVar10 = puVar9;
        if (puVar9 != (undefined2 *)0x0) {
          puVar10 = puVar9 + 1;
          uVar1 = *puVar9;
        }
        bStack_2c = (byte)uVar1;
        uVar2 = *puVar12;
        uVar3 = *puVar11;
        uVar4 = *puVar13;
        uVar8 = (uint)(bStack_2c >> (8U - *(int *)(param_2 + 0x6c) & 0xff)) <<
                (*(uint *)(param_2 + 0x68) & 0xff);
        *puVar7 = uVar8;
        uVar8 = (uint)(byte)((byte)uVar2 >> (8U - *(int *)(param_2 + 0x48) & 0xff)) <<
                (*(uint *)(param_2 + 0x44) & 0xff) | uVar8;
        *puVar7 = uVar8;
        uVar8 = (uint)(byte)((byte)uVar3 >> (8U - *(int *)(param_2 + 0x54) & 0xff)) <<
                (*(uint *)(param_2 + 0x50) & 0xff) | uVar8;
        *puVar7 = uVar8;
        *puVar7 = (uint)(byte)((byte)uVar4 >> (8U - *(int *)(param_2 + 0x60) & 0xff)) <<
                  (*(uint *)(param_2 + 0x5c) & 0xff) | uVar8;
        puVar7 = puVar7 + 1;
        puVar9 = puVar10;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar6 < *param_1 + param_1[1] || uVar6 < 0x100);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
