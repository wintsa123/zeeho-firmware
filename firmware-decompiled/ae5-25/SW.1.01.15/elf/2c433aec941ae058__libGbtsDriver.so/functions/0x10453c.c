// 功能：QCA6125 补丁 0x3eebc，读取消息 +4 和关联对象的 +0x1d 模式，按条件调用编号 7 通知并回收消息，或转交原处理。
// 名称：FUN_0010453c
// 地址：0x10453c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3eebc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010453c(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;

  puVar1 = _DAT_0003f030;
  if (param_2 == 0) {
    (*(code *)*_DAT_0003f034)(0,0x11b,1,0x85);
    func_0x000553f8();
    return;
  }
  uVar2 = (uint)*(byte *)(param_2 + 4);
  bVar3 = *(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0';
  if (uVar2 == 8) {
LAB_0003ef32:
    if (bVar3) goto LAB_0003ef72;
  }
  else {
    if (8 < uVar2) {
      if (uVar2 == 0x10) goto LAB_0003ef2c;
      if (uVar2 < 0x11) {
        if (uVar2 != 10) {
          if (uVar2 == 0xe) goto LAB_0003ef2c;
          goto LAB_0003ef36;
        }
      }
      else {
        if (uVar2 == 0x17) goto LAB_0003ef2c;
        if (uVar2 != 0x18) goto LAB_0003ef36;
      }
      goto LAB_0003ef32;
    }
    switch(uVar2) {
    case 0:
    case 1:
    case 3:
      goto LAB_0003ef32;
    default:
      break;
    case 4:
    case 5:
LAB_0003ef2c:
      if (!bVar3) goto LAB_0003ef72;
    }
  }
LAB_0003ef36:
  if (uVar2 == 0xc) {
    if (((*(char *)(param_2 + 5) == '\a') && (*(short *)(param_2 + 6) == 0x30)) &&
       (*(ushort *)(param_2 + 8) == _DAT_0003f024)) goto LAB_0003ef84;
  }
  if (*(byte *)(_DAT_0003f028 + uVar2) != (*(byte *)(param_2 + 3) & 0x1f)) {
LAB_0003ef72:
    (*(code *)*_DAT_0003f02c)(param_1,7,uVar2,0);
    (*(code *)*puVar1)(param_2);
    return;
  }
LAB_0003ef84:
  func_0x00055f08(param_1,param_2);
  return;
}
