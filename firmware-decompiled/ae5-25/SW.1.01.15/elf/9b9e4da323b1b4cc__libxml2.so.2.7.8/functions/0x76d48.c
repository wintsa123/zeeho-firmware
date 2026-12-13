// 功能：功能未能确认；检查 uVar3 与掩码 0x40 按位与的结果是否为零。
// 名称：FUN_00076d48
// 地址：0x76d48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076d48(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (*param_1 == 1) {
    iVar2 = param_1[0x16];
    uVar1 = 1;
    if ((iVar2 != 1) && (iVar2 != 0x2e)) {
      if (iVar2 == 2) {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
      }
      return uVar1;
    }
  }
  else {
    uVar3 = param_1[0xc];
    if ((uVar3 & 0x40) != 0) {
      return 3;
    }
    uVar1 = 0;
    if (-1 < (int)(uVar3 << 0x18)) {
      if (-1 < (int)(uVar3 << 0x17)) {
        return 0xffffffff;
      }
      if (-1 < (int)(uVar3 << 7)) {
        if ((uVar3 & 0x2000000) == 0) {
          uVar1 = 3;
        }
        else {
          uVar1 = 2;
        }
        return uVar1;
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}
