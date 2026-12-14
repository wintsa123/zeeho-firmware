// 功能：QCA1023 补丁 0x1f946，结合地址表开关、索引 0xff 和对象 +0x3c 的标志选择来源，更新 +0x3d 起的六字节地址。
// 名称：FUN_000d2ce2
// 地址：0xd2ce2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1f946 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d2ce2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = _DAT_0001fb08;
  iVar3 = param_1 + 0x3d;
  if (((((char)_DAT_0001fad4[2] != '\0') && (param_2 != 0xff)) &&
      ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1e) < 0)) &&
     (iVar2 = func_0x00025ac4(*_DAT_0001fad4 + param_2 * 0x30,_DAT_0001fb0c,0x10,param_4,param_4),
     iVar2 != 0)) {
    *puVar1 = 1;
    func_0x00025ab8(iVar3,param_2 * 6 + *_DAT_0001fb10);
    func_0x00025dc4(0,0x1fb14,iVar3,6);
    return;
  }
  iVar2 = -((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) >> 0x1f);
  *puVar1 = (char)iVar2;
  if (iVar2 == 0) {
    func_0x00025ab8(iVar3,_DAT_0001fb24);
    return;
  }
  func_0x00025ab8(iVar3,*_DAT_0001faec + 0x3d);
  return;
}
