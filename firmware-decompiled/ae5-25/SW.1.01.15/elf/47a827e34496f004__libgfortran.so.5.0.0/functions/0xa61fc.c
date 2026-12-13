// 功能：功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_000a61fc
// 地址：0xa61fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000a61fc(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  bVar2 = false;
  uVar6 = 0;
  uVar7 = 0;
  uVar4 = 0;
  do {
    while( true ) {
      uVar5 = uVar4;
      pbVar8 = *(byte **)(param_1 + 8);
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar3 = FUN_000a6064(param_1);
        if (iVar3 == 0) {
          return 0;
        }
      }
      else {
        *(byte **)(param_1 + 8) = pbVar8 + 1;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      bVar1 = *pbVar8;
      uVar4 = bVar1 & 0x7f;
      if (0x3f < uVar5) break;
      uVar6 = uVar6 | uVar4 << (uVar5 & 0xff);
      uVar7 = uVar7 | 0 << (uVar5 & 0xff) | uVar4 << (uVar5 - 0x20 & 0xff) |
                      uVar4 >> (0x20 - uVar5 & 0xff);
LAB_000a6234:
      uVar4 = uVar5 + 7;
      if ((bVar1 & 0x80) == 0) goto LAB_000a6276;
    }
    if (bVar2) goto LAB_000a6234;
    FUN_000a5d08(param_1,"signed LEB128 overflows uint64_t");
    bVar2 = true;
    uVar4 = uVar5 + 7;
  } while ((bVar1 & 0x80) != 0);
LAB_000a6276:
  uVar4 = uVar5 + 7;
  if ((uVar4 < 0x40 & bVar1 >> 6) != 0) {
    uVar6 = uVar6 | -1 << (uVar4 & 0xff);
    uVar7 = uVar7 | -1 << (uVar4 & 0xff) | -1 << (uVar5 - 0x19 & 0xff) |
                    0xffffffffU >> (0x20 - uVar4 & 0xff);
  }
  return CONCAT44(uVar7,uVar6);
}
