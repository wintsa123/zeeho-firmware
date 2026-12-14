// 功能：QCA6125 补丁 0x27d34，先调用原处理，再按类型或对象编号选择字段，组合第四参数并写到 0x40450034 和 0x40450038。
// 名称：FUN_000ed3b4
// 地址：0xed3b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x27d34 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ed3b4(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar2 = 0;
  func_0x00055608(param_1,param_2,param_3,param_4);
  iVar1 = _DAT_00027e10;
  if (param_3 == 0x1a) {
    uVar2 = 0x1f;
    uVar3 = (uint)*_DAT_00027e08;
  }
  if (param_1 == 0) {
    if ((param_3 == 0x2e) || (param_3 == 0x2f)) {
      uVar2 = 0x19;
      uVar3 = (uint)*(byte *)(_DAT_00027e0c + 0x11);
      goto LAB_00027d80;
    }
    if (param_3 == 0x2d) {
      uVar2 = 0x1a;
      uVar3 = (uint)*(byte *)(_DAT_00027e0c + 0x10);
      goto LAB_00027d80;
    }
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 0x1f2);
    if ((param_3 == 0x2e) || (param_3 == 0x2f)) {
      uVar3 = (uint)*(byte *)(_DAT_00027e0c + 0x11);
      goto LAB_00027d80;
    }
    if (param_3 == 0x2d) {
      uVar3 = (uint)*(byte *)(_DAT_00027e0c + 0x10);
      goto LAB_00027d80;
    }
  }
  if (param_3 != 0x1a) {
    return;
  }
LAB_00027d80:
  *(uint *)(_DAT_00027e10 + 0x34) = param_4 << 8 | param_4 | 0x810000 | uVar3 << 0x18;
  *(uint *)(iVar1 + 0x38) = uVar2;
  (*(code *)*_DAT_00027e18)(*(undefined4 *)(_DAT_00027e14 + 0x54));
  return;
}
