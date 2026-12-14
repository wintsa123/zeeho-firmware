// 功能：QCA6574 补丁 0x20e56，从 0x2ba0 起逐项扫描 8 字节记录，跳过指定编号和空项，根据类型构建输出列表并检查容量。
// 名称：FUN_000e0ad2
// 地址：0xe0ad2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x20e56 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e0ad2(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  func_0x00025e84(param_1);
  iVar2 = _DAT_00020ecc;
  uVar6 = 0;
  uVar5 = 0;
  do {
    iVar4 = *(int *)(iVar2 + uVar5 * 8);
    if ((iVar4 == 0) || (uVar5 == param_3)) goto LAB_00020f16;
    cVar1 = *(char *)(uVar5 * 8 + iVar2 + 4);
    if (cVar1 == '\0') {
LAB_00020ed0:
      if (*(int *)(iVar4 + 8) != 0) {
LAB_00020eb2:
        uVar6 = uVar6 + 1 & 0xff;
      }
    }
    else if (cVar1 == '\x01') {
      cVar1 = *(char *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x38) + 0x8e);
      if ((cVar1 == 'J') || (cVar1 == 'K')) goto LAB_00020eb2;
    }
    else {
      if (cVar1 == '\x02') goto LAB_00020ed0;
      if ((cVar1 == '\x03') && (*(char *)(iVar4 + 0x85) == '\x0e')) {
        iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x110) + 0x30);
        uVar3 = func_0x00025914(((uint)*(ushort *)(iVar4 + 0x16) + (uint)*(ushort *)(iVar4 + 0x18) +
                                0x96) * 0x10 + _DAT_00020fb8,_DAT_00020fbc);
        if (uVar3 < 4) {
          uVar3 = 4;
        }
        *(short *)(uVar6 * 6 + param_1 + 6) = (short)((uVar3 & 0x3ffff) >> 2);
        uVar6 = uVar6 + 1 & 0xff;
      }
    }
LAB_00020f16:
    do {
      uVar5 = uVar5 + 1 & 0xff;
      if (0x16 < uVar5) {
        return;
      }
      if (0x16 < uVar6) {
        (*(code *)*_DAT_00020ebc)(0,0x117);
        func_0x000258d8();
      }
    } while (0x16 < uVar5);
  } while( true );
}
