// 功能：功能未能确认；检查 bVar1 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_4202a33c
// 地址：0x4202a33c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202a33c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  int local_20 [4];

  iVar2 = FUN_42026800(*(undefined4 *)(param_1 + 0x20));
  if ((*(int *)(param_1 + 0x18) <= iVar2) ||
     (iVar2 = FUN_42026804(*(undefined4 *)(param_1 + 0x20)), *(int *)(param_1 + 0x1c) <= iVar2)) {
    return true;
  }
  iVar2 = FUN_4202a090(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_42017930(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 == 1) {
      return (bool)2;
    }
    iVar2 = FUN_4202a090(param_1);
    if (iVar2 == 0) {
      return true;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x44);
  if ((bVar1 & 0x20) == 0) {
    iVar2 = FUN_42017bfc(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 != 0) {
      iVar2 = FUN_4202d4dc(local_20);
      if (iVar2 == 0) {
        return (bool)2;
      }
      FUN_42017b50(*(undefined4 *)(param_1 + 0x10),&local_28);
      iVar2 = FUN_42017c30(*(undefined4 *)(param_1 + 0x10),local_28,local_20);
      if (iVar2 != 0) {
        FUN_42024a9c(*(undefined4 *)(param_1 + 0xc),&local_24);
        iVar2 = FUN_4202d8f0(local_20,bVar1 & 0x20,local_24,*(undefined4 *)(local_24 + 4));
        if (iVar2 != 0) {
          FUN_42024ab0(*(undefined4 *)(param_1 + 0xc),local_24);
          FUN_42017b5c(*(undefined4 *)(param_1 + 0x10));
          FUN_4202d520(local_20);
          goto LAB_4202a3d2;
        }
      }
      FUN_4202d520(local_20);
      return (bool)2;
    }
    FUN_42024a9c(*(undefined4 *)(param_1 + 0xc),local_20);
    FUN_42017b50(*(undefined4 *)(param_1 + 0x10),&local_24);
    iVar2 = FUN_4202d858(local_24,0,local_20[0],*(undefined4 *)(local_20[0] + 4));
    if (iVar2 == 0) {
      FUN_42024ab0(*(undefined4 *)(param_1 + 0xc),local_20[0]);
      return (bool)2;
    }
    FUN_42024ab0(*(undefined4 *)(param_1 + 0xc),local_20[0]);
    FUN_42017b5c(*(undefined4 *)(param_1 + 0x10));
  }
LAB_4202a3d2:
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 0x20;
  iVar2 = FUN_42024b28(*(undefined4 *)(param_1 + 0xc));
  if (iVar2 == 0) {
    return (bool)2;
  }
  iVar2 = FUN_42024d18(*(undefined4 *)(param_1 + 0xc));
  return iVar2 == 0;
}
