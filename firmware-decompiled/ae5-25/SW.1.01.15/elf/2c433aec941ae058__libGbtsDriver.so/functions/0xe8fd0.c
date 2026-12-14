// 功能：QCA6125 补丁 0x23950，将输入 +4 起的 0x36 字节复制到栈上解析，提取头部并按校验结果更新共享缓存。
// 名称：FUN_000e8fd0
// 地址：0xe8fd0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23950 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e8fd0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 auStack_34 [36];
  int iStack_10;

  iVar4 = *_DAT_00023b38;
  iStack_10 = iVar4;
  func_0x00055434(&uStack_4c,param_1 + 4,0x36);
  uStack_50._0_2_ = CONCAT11(uStack_4b,uStack_4c);
  uStack_50 = CONCAT13(uStack_49,CONCAT12(uStack_4a,(ushort)uStack_50));
  uVar2 = FUN_0011aa5c(uStack_50);
  iVar1 = _DAT_00023b3c;
  if (uVar2 < 5) {
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(_DAT_00023b3c + uVar2);
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar1 + uVar2);
    *(undefined1 *)(param_1 + 7) = 0;
    uStack_50._0_2_ = CONCAT11(uStack_47,uStack_48);
    if (0xff < (ushort)uStack_50) {
      uStack_48 = 0xff;
    }
    *(undefined1 *)(param_1 + 8) = uStack_48;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined1 *)(param_1 + 10) = uStack_46;
    *(undefined1 *)(param_1 + 0xb) = uStack_45;
    *(undefined1 *)(param_1 + 0xc) = uStack_44;
    *(undefined1 *)(param_1 + 0xd) = uStack_43;
    *(undefined1 *)(param_1 + 0xe) = uStack_3a;
    *(undefined1 *)(param_1 + 0xf) = uStack_39;
    *(undefined1 *)(param_1 + 0x10) = uStack_38;
    *(undefined1 *)(param_1 + 0x11) = uStack_37;
    *(undefined1 *)(param_1 + 0x12) = uStack_36;
    *(undefined1 *)(param_1 + 0x13) = uStack_35;
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
    func_0x00055434(_DAT_00023b40,auStack_34,0x20);
    *_DAT_00023b44 = *(undefined1 *)(_DAT_00023b40 + 6);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  if (iStack_10 != iVar4) {
    func_0x00055410();
  }
  return uVar3;
}
