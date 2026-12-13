// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00269a58
// 地址：0x269a58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00269a58(int *param_1,int *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;

  if ((uint *)*param_1 == (uint *)param_1[1]) {
    return 0;
  }
  uVar2 = *(uint *)*param_1;
  if (uVar2 <= param_3) {
    puVar4 = (ushort *)*param_2;
    do {
      if (uVar2 < 0x10000) {
        if ((uint)(param_2[1] - (int)puVar4) < 2) {
          return 1;
        }
        uVar1 = (ushort)uVar2;
        if ((param_4 & 1) == 0) {
          uVar1 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
        }
        *puVar4 = uVar1;
        iVar5 = *param_1;
        iVar6 = param_1[1];
        puVar4 = (ushort *)(*param_2 + 2);
        *param_2 = (int)puVar4;
        *param_1 = iVar5 + 4;
        if (iVar6 == iVar5 + 4) {
          return 0;
        }
      }
      else {
        if ((uint)(param_2[1] - (int)puVar4) < 4) {
          return 1;
        }
        uVar3 = (uVar2 & 0x3ff) - 0x2400;
        uVar2 = (uVar2 >> 10) - 0x2840;
        uVar1 = (ushort)uVar3;
        if ((param_4 & 1) == 0) {
          *puVar4 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
          uVar1 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
          iVar5 = *param_2;
          *param_2 = iVar5 + 2;
        }
        else {
          *puVar4 = (ushort)uVar2;
          iVar5 = *param_2;
          *param_2 = iVar5 + 2;
        }
        *(ushort *)(iVar5 + 2) = uVar1;
        iVar5 = *param_1;
        iVar6 = param_1[1];
        puVar4 = (ushort *)(*param_2 + 2);
        *param_2 = (int)puVar4;
        *param_1 = iVar5 + 4;
        if (iVar6 == iVar5 + 4) {
          return 0;
        }
      }
      uVar2 = *(uint *)(iVar5 + 4);
    } while (uVar2 <= param_3);
  }
  return 2;
}
