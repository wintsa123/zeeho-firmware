// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5ba2a、FUN_ram_02d54ef2、FUN_ram_02d54efe、FUN_ram_02e6869e，使用字符串 "This Cmd Is Prohibited "，并访问全局量 DAT_ram_02e947dc，根据条件分支处理。
// 名称：FUN_ram_02d6073a
// 地址：0x2d6073a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6073a(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  if (0x25 < param_1) {
    return 1;
  }
  if (param_1 == 0xf) {
    if (param_2 - 1U < 5) {
      uVar4 = (uint)*(ushort *)(&DAT_ram_02e947dc + (param_2 - 1U) * 2);
LAB_ram_02d60782:
      if ((uVar4 & 3) != 0) goto LAB_ram_02d60788;
    }
    else {
      uVar4 = 0x400;
    }
    iVar2 = 0;
  }
  else {
    if (param_2 == 0) {
LAB_ram_02d6076a:
      uVar4 = *(uint *)(&DAT_ram_02e94920 + param_1 * 4);
      if (uVar4 == 0x2000000) {
        return 0;
      }
      goto LAB_ram_02d60782;
    }
    if (param_1 == 0xc) {
      uVar4 = 0x21;
    }
    else {
      if (param_1 != 0xe) goto LAB_ram_02d6076a;
      uVar4 = 0x22;
    }
LAB_ram_02d60788:
    iVar2 = FUN_ram_02d5ba2a(uVar4 & 3);
  }
  if (*(int *)(unaff_gp + -0x25a4) == 0) {
    if (iVar2 == 0) {
      if (((uVar4 & 0x10) == 0) && (iVar3 = FUN_ram_02d54ef2(uVar4), iVar3 != 0))
      goto LAB_ram_02d607b2;
      if (uVar4 == 0x20000) {
        return 0;
      }
    }
    else if (uVar4 == 0x20000) goto LAB_ram_02d607b2;
LAB_ram_02d607ca:
    if ((1 < uVar4 - 1) && (uVar4 != 4)) {
      iVar3 = FUN_ram_02d54efe(uVar4);
      if (iVar3 == 0xff) {
        if (param_1 == 4) {
          return 0;
        }
        if (param_1 == 0x22) {
          return 0;
        }
        return 2;
      }
      bVar1 = iVar2 != 0;
      iVar2 = iVar3;
      if (bVar1) goto LAB_ram_02d607b2;
    }
  }
  else if (uVar4 != 0x20000) goto LAB_ram_02d607ca;
  if (iVar2 == 0) {
    return 0;
  }
LAB_ram_02d607b2:
  FUN_ram_02e6869e("This Cmd Is Prohibited\n");
  return 1;
}
