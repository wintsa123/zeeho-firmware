// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// 名称：FUN_4150c710
// 地址：0x4150c710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c710(ushort *param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;

  if ((int)(((uint)param_1 ^ (uint)param_2) << 0x1e) < 0) {
    puVar5 = param_1;
    do {
      if (param_1 + param_3 == puVar5) {
        return 0;
      }
      uVar1 = (uint)*puVar5;
      uVar3 = (uint)*param_2;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 == uVar3);
LAB_4150c72a:
    iVar2 = uVar1 - uVar3;
  }
  else {
    if ((int)param_1 << 0x1e < 0) {
      uVar1 = (uint)*param_1;
      uVar3 = (uint)*param_2;
      if (uVar1 != uVar3) goto LAB_4150c72a;
      param_3 = param_3 - 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    puVar5 = param_1;
    do {
      puVar6 = param_2;
      puVar4 = puVar5;
      if (param_1 + ((int)param_3 >> 1) * 2 == puVar4) {
        if ((param_3 & 1) == 0) {
          return 0;
        }
        uVar1 = (uint)param_1[((int)param_3 >> 1) * 2];
        uVar3 = (uint)*puVar6;
        goto LAB_4150c75a;
      }
      puVar5 = puVar4 + 2;
      param_2 = puVar6 + 2;
    } while (*(int *)puVar4 == *(int *)puVar6);
    uVar1 = (uint)*puVar4;
    uVar3 = (uint)*puVar6;
    if (uVar1 == uVar3) {
      uVar1 = (uint)puVar4[1];
      uVar3 = (uint)puVar6[1];
    }
LAB_4150c75a:
    iVar2 = uVar1 - uVar3;
  }
  return iVar2;
}
