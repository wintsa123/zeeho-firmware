// 功能：功能未能确认；可见对 QChar::category 的调用。
// 名称：FUN_41506300
// 地址：0x41506300
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41506300(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (*(int *)(param_1[1] + (param_2 & 0x3f) * 4 + *(int *)(param_1[1] + 0xc)) != 0x7fffffff) {
    uVar5 = param_1[2];
    if ((uVar5 != 0) &&
       (uVar1 = QChar::category(param_2 & 0xffff), (1 << (uVar1 & 0xff) & uVar5) != 0)) {
LAB_41506332:
      return *(byte *)(param_1 + 3) ^ 1;
    }
    iVar3 = *param_1;
    for (iVar4 = 0; iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
      iVar2 = *(int *)(iVar3 + 0xc) + iVar4 * 4;
      if ((param_2 & 0xffff) - (uint)*(ushort *)(iVar3 + iVar2) <
          (uint)*(ushort *)(iVar3 + iVar2 + 2)) goto LAB_41506332;
    }
  }
  return *(byte *)(param_1 + 3);
}
