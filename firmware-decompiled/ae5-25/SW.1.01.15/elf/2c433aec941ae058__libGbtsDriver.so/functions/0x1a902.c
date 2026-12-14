// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtoul、driver_get_log_level、fprintf、strlen，使用字符串 "[GOC-E] sn local address :%02x %02x %02x %02x…"，并访问全局量 LAB_0001abb0，根据条件分支处理。
// 名称：FUN_0001a902
// 地址：0x1a902
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001a902(undefined4 param_1,char **param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  size_t unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char cStack00000020;
  undefined1 uStack00000022;
  undefined4 uStack00000024;
  undefined1 uStack00000086;
  undefined1 uStack00000087;
  char cStack00000088;

code_r0x0001a902:
  uVar4 = strtoul(&uStack00000086 + unaff_r4,param_2,param_3);
  *(char *)((int)&uStack00000024 + unaff_r5) = (char)uVar4;
  iVar5 = unaff_r5;
LAB_0001abb0:
  (&uStack00000086)[unaff_r4] = 0;
  unaff_r5 = iVar5 + 1;
  if (3 < unaff_r5) {
    puVar8 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar8 = 2;
    puVar8[1] = 0xd;
    puVar8[2] = uStack00000024._3_1_;
    puVar8[3] = uStack00000024._2_1_;
    puVar8[4] = uStack00000024._1_1_;
    puVar8[5] = (undefined1)uStack00000024;
    iVar5 = driver_get_log_level(uVar4);
    if (0 < iVar5) {
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
              "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
              (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
    }
    return;
  }
  unaff_r4 = strlen(&cStack00000088);
  bVar1 = (&uStack00000086)[unaff_r4];
  uVar6 = (uint)bVar1;
  uVar7 = uVar6 - 0x61 & 0xff;
  if (uVar7 < 6) {
    bVar3 = true;
  }
  else if ((uVar6 - 0x41 & 0xff) < 6) {
    bVar3 = true;
  }
  else if ((uVar6 - 0x30 & 0xff) < 10) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    cVar2 = (&uStack00000087)[unaff_r4];
    if ((byte)(cVar2 + 0x9fU) < 6) {
      bVar3 = true;
    }
    else if ((byte)(cVar2 + 0xbfU) < 6) {
      bVar3 = true;
    }
    else if ((byte)(cVar2 - 0x30U) < 10) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) goto code_r0x0001a8fe;
  }
  if (uVar7 < 6) {
    bVar3 = true;
  }
  else if ((uVar6 - 0x41 & 0xff) < 6) {
    bVar3 = true;
  }
  else if ((uVar6 - 0x30 & 0xff) < 10) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    uStack00000022 = 0;
    _cStack00000020 = (ushort)bVar1;
    uVar4 = strtoul(&cStack00000020,(char **)0x0,0x10);
    uVar4 = uVar4 << 4;
    *(char *)((int)&uStack00000024 + iVar5 + 1) = (char)uVar4;
  }
  else {
    uVar4 = uVar6 * -0x33333333;
    *(byte *)((int)&uStack00000024 + iVar5 + 1) =
         (bVar1 - ((char)(uVar6 / 10) * '\b' + (char)(uVar6 / 10 << 1))) * '\x10';
  }
  bVar1 = (&uStack00000087)[unaff_r4];
  uVar6 = (uint)bVar1;
  if ((uVar6 - 0x61 & 0xff) < 6) {
    bVar3 = true;
  }
  else if ((uVar6 - 0x41 & 0xff) < 6) {
    bVar3 = true;
  }
  else if ((uVar6 - 0x30 & 0xff) < 10) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    uStack00000022 = 0;
    _cStack00000020 = (ushort)bVar1;
    uVar4 = strtoul(&cStack00000020,(char **)0x0,0x10);
    uVar4 = uVar4 + *(byte *)((int)&uStack00000024 + iVar5 + 1);
    *(char *)((int)&uStack00000024 + iVar5 + 1) = (char)uVar4;
    iVar5 = unaff_r5;
  }
  else {
    *(byte *)((int)&uStack00000024 + iVar5 + 1) =
         (bVar1 - ((char)(uVar6 / 10) * '\b' + (char)(uVar6 / 10 << 1))) +
         *(char *)((int)&uStack00000024 + iVar5 + 1);
    iVar5 = unaff_r5;
  }
  goto LAB_0001abb0;
code_r0x0001a8fe:
  param_3 = 0x10;
  param_2 = (char **)0x0;
  goto code_r0x0001a902;
}
