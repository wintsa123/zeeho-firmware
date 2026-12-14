// 功能：QCA6125 补丁 0x2a3d4，在起止指针限定的环形缓冲中按当前偏移处理数据，支持额外跳过两字节，跨过末尾时减去容量回绕。
// 名称：FUN_000efa54
// 地址：0xefa54
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a3d4 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000efa54(ushort *param_1,undefined1 *param_2,uint param_3,undefined1 *param_4,int param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puStack_20;

  puVar8 = (undefined1 *)(uint)param_1[3];
  uVar1 = 0;
  puVar7 = (undefined1 *)(uint)param_1[1];
  uVar2 = (int)puVar7 - (uint)*param_1 & 0xffff;
  if ((param_6 != 0) && (puVar8 = (undefined1 *)((uint)(puVar8 + 2) & 0xffff), puVar7 <= puVar8)) {
    puVar8 = (undefined1 *)((int)puVar8 - uVar2 & 0xffff);
  }
  uVar9 = 0;
  puStack_20 = param_2;
  if (param_3 != 0) {
    do {
      if ((uVar9 & 3) < 2) {
        uVar3 = param_3 - uVar1 & 0xfffffffc;
        uVar5 = ((int)puVar7 - (int)puVar8) / 2 & 0xfffffffc;
        if ((int)uVar5 <= (int)uVar3) {
          uVar3 = uVar5;
        }
        uVar3 = uVar3 & 0xffff;
        if ((uVar3 == 0) || ((uVar9 & 3) != 0)) {
          *puStack_20 = *puVar8;
          puStack_20 = puStack_20 + 1;
          uVar1 = uVar1 + 1 & 0xffff;
          goto LAB_0002a442;
        }
        if (3 < uVar3) {
          uVar5 = uVar3 >> 2;
          puVar4 = puVar8;
          puVar6 = puStack_20;
          do {
            *puVar6 = *puVar4;
            puVar6[1] = puVar4[1];
            puVar6[2] = puVar4[4];
            puVar6[3] = puVar4[5];
            puVar4 = puVar4 + 8;
            puVar6 = puVar6 + 4;
            uVar5 = uVar5 - 1 & 0xffff;
          } while (uVar5 != 0);
        }
        puVar8 = puVar8 + uVar3 * 2;
        uVar1 = uVar1 + uVar3 & 0xffff;
        puStack_20 = puStack_20 + uVar3;
        uVar9 = uVar9 + uVar3;
      }
      else {
LAB_0002a442:
        puVar8 = puVar8 + 1;
        uVar9 = uVar9 + 1;
      }
      uVar9 = uVar9 & 0xffff;
      puVar8 = (undefined1 *)((uint)puVar8 & 0xffff);
      if (puVar7 <= puVar8) {
        puVar8 = (undefined1 *)((int)puVar8 - uVar2 & 0xffff);
      }
    } while (uVar1 < param_3);
  }
  if (param_4 != (undefined1 *)0x0) {
    while (uVar1 < param_3 + param_5) {
      if ((uVar9 & 3) < 2) {
        uVar3 = (param_3 + param_5) - uVar1 & 0xfffffffc;
        uVar5 = ((int)puVar7 - (int)puVar8) / 2 & 0xfffffffc;
        if ((int)uVar5 <= (int)uVar3) {
          uVar3 = uVar5;
        }
        uVar3 = uVar3 & 0xffff;
        if ((uVar3 == 0) || ((uVar9 & 3) != 0)) {
          *param_4 = *puVar8;
          param_4 = param_4 + 1;
          uVar1 = uVar1 + 1 & 0xffff;
          goto LAB_0002a4a6;
        }
        if (3 < uVar3) {
          uVar5 = uVar3 >> 2;
          puVar4 = param_4;
          puVar6 = puVar8;
          do {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[4];
            puVar4[3] = puVar6[5];
            puVar6 = puVar6 + 8;
            puVar4 = puVar4 + 4;
            uVar5 = uVar5 - 1 & 0xffff;
          } while (uVar5 != 0);
        }
        puVar8 = puVar8 + uVar3 * 2;
        param_4 = param_4 + uVar3;
        uVar9 = uVar9 + uVar3;
        uVar1 = uVar1 + uVar3 & 0xffff;
      }
      else {
LAB_0002a4a6:
        puVar8 = puVar8 + 1;
        uVar9 = uVar9 + 1;
      }
      uVar9 = uVar9 & 0xffff;
      puVar8 = (undefined1 *)((uint)puVar8 & 0xffff);
      if (puVar7 <= puVar8) {
        puVar8 = (undefined1 *)((int)puVar8 - uVar2 & 0xffff);
      }
    }
  }
  return;
}
