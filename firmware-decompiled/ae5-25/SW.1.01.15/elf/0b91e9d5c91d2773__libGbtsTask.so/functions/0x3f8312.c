// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8312
// 地址：0x3f8312
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003f8312(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_4 <= param_3) {
    sVar1 = *(short *)(param_1 + 0x34);
    if (sVar1 == 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x2f) == '\x01') {
      uVar2 = sVar1 - 6;
    }
    else {
      uVar2 = sVar1 - 8;
    }
    if (((param_5 != 1) && (_DAT_7a18001d != (code *)0x0)) &&
       (iVar3 = (*_DAT_7a18001d)(uVar2 + param_4 & 0xffff), iVar3 != 1)) {
      return iVar3;
    }
  }
  FUN_003f824e(param_1,param_2);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  FUN_003f8144(uVar4,param_1,param_2);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  return 1;
}
