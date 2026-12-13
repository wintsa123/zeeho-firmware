// 功能：功能未能确认；检查 uVar2 与掩码 0x201f800 按位与的结果是否为零。
// 名称：FUN_4197f9fc
// 地址：0x4197f9fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f9fc(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_2;
  if ((uVar2 & 0x201f800) == 0) {
    uVar1 = uVar2 & 0xff;
    if ((uVar1 == 3) || (uVar1 == 5)) {
      uVar2 = uVar2 | 0x13000;
    }
    else if (uVar1 == 0xb) {
      uVar2 = uVar2 | 0x3000;
    }
    else {
      if ((uVar1 != 1) && (uVar1 != 0x12)) {
        return;
      }
      uVar2 = uVar2 | 0xf000;
    }
    *param_2 = uVar2;
  }
  return;
}
