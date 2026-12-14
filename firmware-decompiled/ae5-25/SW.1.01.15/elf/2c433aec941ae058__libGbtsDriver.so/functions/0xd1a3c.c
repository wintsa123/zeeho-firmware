// 功能：QCA1023 补丁 0x1e6a0，筛选地址类型及最高两位，组装地址的三字节片段供回调计算，比对返回的三个字节后给出匹配结果。
// 名称：FUN_000d1a3c
// 地址：0xd1a3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1e6a0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d1a3c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [13];
  char cStack_33;
  char cStack_32;
  char cStack_31;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 auStack_28 [16];
  int iStack_18;

  iVar1 = *_DAT_0001e75c;
  uVar2 = 0;
  iStack_18 = iVar1;
  if ((*(char *)(param_1 + 5) == '\x01') && (*(byte *)(param_1 + 0xb) >> 6 == 1)) {
    func_0x00025ab8(&cStack_30,param_1 + 6);
    uStack_48 = 0;
    uStack_4c = 0;
    uStack_50 = 0;
    iStack_44 = (uint)CONCAT21(CONCAT11(uStack_2d,uStack_2c),uStack_2b) << 8;
    (*(code *)*_DAT_0001e764)(auStack_28,param_2 + 6,0x10);
    (*(code *)*_DAT_0001e768)(auStack_40,&uStack_50,auStack_28);
    if ((cStack_31 == cStack_30) && ((cStack_32 == cStack_2f && (cStack_33 == cStack_2e)))) {
      uVar2 = 1;
    }
  }
  if (iStack_18 != iVar1) {
    func_0x00025944();
  }
  return uVar2;
}
