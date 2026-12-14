// 功能：QCA6125 补丁 0x402f4，复制 79 字节原始统计、记录当前计数并调用汇总处理，最后以 0x210 提交 0x65 字节记录。
// 名称：FUN_00105974
// 地址：0x105974
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x402f4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00105974(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  byte bVar12;
  undefined4 uVar13;
  undefined1 uStack_2c;
  byte abStack_2b [11];
  undefined1 auStack_20 [12];

  iVar3 = _DAT_00040370;
  bVar12 = 0;
  uVar13 = 0;
  func_0x00055434(_DAT_00040398,_DAT_00040370 + 1,0x4f);
  uVar7 = (*(code *)*_DAT_0004039c)();
  iVar4 = _DAT_000403a0;
  *(undefined4 *)(_DAT_000403a0 + 4) = uVar7;
  (*(code *)*_DAT_000403a4)();
  (*(code *)*_DAT_000403a8)();
  (*(code *)*_DAT_000403ac)(auStack_20);
  func_0x00055434(_DAT_000403b0,auStack_20,0xc);
  (*(code *)*_DAT_000403b4)(auStack_20);
  (*(code *)*_DAT_000403b8)(&uStack_2c);
  uVar8 = func_0x00055404((uint)*(byte *)(iVar4 + 9) * 200,1000);
  puVar11 = _DAT_000407c0;
  pbVar6 = _DAT_000407bc;
  pbVar5 = _DAT_000407b8;
  uVar9 = (uint)*(ushort *)(_DAT_000403bc + 0xe) * 2;
  if (uVar8 < uVar9) {
    uVar8 = uVar9;
  }
  uVar9 = uVar8 & 0xffff;
  uVar2 = (ushort)uVar8;
  if (uVar9 < *_DAT_000407c0) {
    *_DAT_000407c0 = uVar2;
  }
  bVar1 = (byte)uVar9;
  if (uVar9 < *pbVar5) {
    *pbVar5 = bVar1;
  }
  if (uVar9 < *pbVar6) {
    *pbVar6 = bVar1;
  }
  puVar10 = puVar11 + 3;
  if (uVar9 < *puVar10) {
    *puVar10 = uVar2;
  }
  if (uVar9 < pbVar5[1]) {
    pbVar5[1] = bVar1;
  }
  if (uVar9 < pbVar6[-1]) {
    pbVar6[-1] = bVar1;
  }
  puVar11 = puVar11 + 6;
  if (uVar9 < *puVar11) {
    *puVar11 = uVar2;
  }
  if (uVar9 < pbVar5[2]) {
    pbVar5[2] = bVar1;
  }
  if (uVar9 < pbVar6[-2]) {
    pbVar6[-2] = bVar1;
  }
  uVar8 = 0;
  do {
    uVar9 = 0;
    do {
      if ((((abStack_2b[uVar8] ^ *(byte *)(iVar3 + uVar8 + 0xfa)) >> uVar9 & 1) != 0) &&
         (bVar12 = bVar12 + 1, 2 < bVar12)) {
        (*(code *)*_DAT_000407d0)(&uStack_2c,0x407c4);
        func_0x00055434(_DAT_000407d4,&uStack_2c,0xb);
        uVar13 = 1;
        goto LAB_00040466;
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 8);
    uVar8 = uVar8 + 1 & 0xff;
    if (9 < uVar8) {
LAB_00040466:
      func_0x000559ec(iVar3 + 1,0x4f,0x81);
      func_0x00055434(_DAT_000407d8,abStack_2b,10);
      (*(code *)*_DAT_000407e4)(0x210,1,0,_DAT_000407e0,0x65,_DAT_000407dc,0);
      return uVar13;
    }
  } while( true );
}
