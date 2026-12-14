// 功能：QCA6574 补丁 0x20338，借助 0x8c 字节工作区及关联对象计算结果，释放工作区并将低七位左移一位返回。
// 名称：FUN_000dffb4
// 地址：0xdffb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x20338 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000dffb4(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  byte bVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uStack_48;
  uint uStack_44;
  uint uStack_34;

  uStack_48 = 0;
  puVar4 = (ushort *)(*(code *)*_DAT_00020548)(0x8c);
  if (puVar4 == (ushort *)0x0) {
    return 2;
  }
  (*(code *)*_DAT_0002054c)(puVar4,*(undefined4 *)(param_1 + 0xc),param_2);
  uVar11 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0xc) + 0x18);
  uVar5 = (*(code *)*_DAT_00020554)
                    (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x70),(uVar11 & 0x7fff) << 1);
  puVar2 = _DAT_00020558;
  uVar5 = (uVar5 & 0x1ffff) >> 1;
  uVar12 = 0;
  if ((byte)*puVar4 != 0) {
    do {
      if (puVar4[uVar12 * 3 + 2] < 0x51) {
        uVar6 = (*(code *)*puVar2)(uVar11);
        uVar7 = func_0x00025e0c(uVar11 * puVar4[uVar12 * 3 + 2],uVar6);
        if (uStack_48 < uVar7) {
          uStack_48 = uVar7;
        }
      }
      uVar7 = (uint)(byte)*puVar4;
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < uVar7);
    if (uStack_48 != 0) {
      uStack_34 = 1;
      for (; uVar5 < uStack_48; uVar5 = uVar5 + uVar11 & 0xffff) {
        uStack_44 = uVar11 & 0xff;
        if (uVar7 != 0) {
          puVar13 = puVar4 + 2;
          puVar14 = puVar4 + 1;
          uVar12 = uVar7;
          puVar15 = puVar4;
          do {
            puVar15 = puVar15 + 3;
            uVar1 = *puVar13;
            uVar8 = (uint)uVar1;
            if (uVar8 < 0x51) {
              uVar9 = (uint)*puVar14;
              if (uVar9 < uVar5) {
                iVar10 = func_0x00025e0c(uVar8 + (uVar5 - uVar9) + -1,uVar8);
                uVar8 = (uVar8 * iVar10 + uVar9) - uVar5 & 0xff;
                if (uVar8 == 0) {
                  if (*puVar15 < 2) {
                    bVar3 = (byte)uVar1;
                  }
                  else {
                    bVar3 = 1;
                  }
                  uVar8 = (uint)bVar3;
                }
              }
              else {
                uVar8 = uVar9 - uVar5 & 0xff;
              }
              if (uVar8 < uStack_44) {
                uStack_44 = uVar8;
              }
            }
            puVar13 = puVar13 + 3;
            puVar14 = puVar14 + 3;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        if (uStack_34 < uStack_44) {
          uStack_34 = uStack_44;
        }
        if (2 < uStack_34) break;
      }
      goto LAB_00020472;
    }
  }
  uStack_34 = uVar11 & 0xff;
LAB_00020472:
  if (puVar4 != (ushort *)0x0) {
    (*(code *)*_DAT_00020550)();
  }
  return (uStack_34 & 0x7f) << 1;
}
