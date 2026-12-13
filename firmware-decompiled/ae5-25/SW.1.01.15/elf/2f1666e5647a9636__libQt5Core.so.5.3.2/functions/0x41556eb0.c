// 功能：功能未能确认；函数体调用了 FUN_41577040、FUN_4155690c。
// 名称：permission
// 地址：0x41556eb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::permission(QFlags<QFileDevice::Permission>) const */

bool QFileInfo::permission(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *param_1;
  if ((int)((uint)*(byte *)(iVar2 + 0x73) << 0x19) < 0) {
    bVar3 = false;
  }
  else if (*(int *)(iVar2 + 0x40) == 0) {
    uVar1 = 0;
    if ((-1 < (char)*(byte *)(iVar2 + 0x73)) ||
       (uVar1 = param_2 & ~*(uint *)(iVar2 + 0x18), uVar1 != 0)) {
      FUN_41577040(iVar2 + 4,iVar2 + 0x18,param_2,uVar1,param_4);
    }
    if ((param_2 & ~(*(uint *)(iVar2 + 0x1c) & 0x7777)) == 0) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    uVar1 = FUN_4155690c(iVar2);
    bVar3 = uVar1 == param_2;
  }
  return bVar3;
}
