// 功能：功能未能确认；检查 uVar3 与掩码 4 按位与的结果是否为零。
// 名称：FUN_4158f0fe
// 地址：0x4158f0fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158f0fe(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_1;
  uVar2 = uVar3 & 7;
  if (uVar2 == 3) {
    if ((int)(uVar3 << 0x1c) < 0) {
      iVar1 = *(ushort *)(param_2 + (uVar3 >> 5)) + 2;
    }
    else {
      iVar1 = (*(int *)(param_2 + (uVar3 >> 5)) + 2) * 2;
    }
  }
  else if ((uVar3 & 4) == 0) {
    iVar1 = 0;
    if (uVar2 == 2) {
      if ((uVar3 & 8) == 0) {
        iVar1 = 8;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else if (uVar2 - 4 < 2) {
    iVar1 = *(int *)(param_2 + (uVar3 >> 5));
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + 3U & 0xfffffffc;
}
