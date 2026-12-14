// 功能：实现 peek：查询、读取或获取所需数据；调用 QIODevicePrivate::peek、QIODevice::read、FUN_41559b5c，根据条件分支处理，返回处理结果。
// 名称：peek
// 地址：0x41559064
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::peek(long long) */

int * QIODevicePrivate::peek(longlong param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;

  iVar3 = (int)((ulonglong)param_1 >> 0x20);
  piVar1 = (int *)param_1;
  QIODevice::read(CONCAT44(*(undefined4 *)(iVar3 + 4),piVar1));
  iVar6 = *piVar1;
  if (*(int *)(iVar6 + 4) != 0) {
    FUN_41559b5c(iVar3 + 0x48,*(int *)(iVar6 + 0xc) + iVar6);
    puVar4 = *(uint **)(iVar3 + 0x70);
    uVar2 = *(uint *)(*piVar1 + 4);
    uVar5 = *puVar4;
    *puVar4 = uVar5 - uVar2;
    puVar4[1] = (puVar4[1] - ((int)uVar2 >> 0x1f)) - (uint)(uVar5 < uVar2);
  }
  return piVar1;
}
