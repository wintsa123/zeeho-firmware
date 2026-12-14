// 功能：拼接设备读：把读请求按子设备边界拆分，调整偏移后依次调用 mtd_read。
// 名称：concat_read
// 地址：0xc05a916c
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_read(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int *param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iStack_34;
  int aiStack_2c [2];

  iVar2 = *(int *)(param_1 + 0x238);
  if (0 < iVar2) {
    iVar6 = 0;
    iStack_34 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + iVar6 * 4);
        uVar4 = *(uint *)(iVar1 + 8);
        uVar5 = *(uint *)(iVar1 + 0xc);
        bVar7 = uVar5 <= param_4;
        if (param_4 == uVar5) {
          bVar7 = uVar4 <= param_3;
        }
        if (bVar7) break;
        uVar3 = param_4 + CARRY4(param_3,param_5);
        bVar7 = uVar3 <= uVar5;
        if (uVar5 == uVar3) {
          bVar7 = param_3 + param_5 <= uVar4;
        }
        if (bVar7) {
          iVar2 = mtd_read(iVar1,aiStack_2c,param_3,param_4,param_5,aiStack_2c,param_7);
          if (iVar2 == 0) {
            *param_6 = *param_6 + aiStack_2c[0];
            return iStack_34;
          }
          uVar4 = param_5;
LAB_c05a920c:
          if (iVar2 == -0x4a) {
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
            iStack_34 = -0x4a;
          }
          else {
            if (iVar2 != -0x75) {
              return iVar2;
            }
            *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
            if (iStack_34 == 0) {
              iStack_34 = -0x75;
            }
          }
        }
        else {
          uVar4 = uVar4 - param_3;
          iVar2 = mtd_read(iVar1,aiStack_2c,param_3,param_4,uVar4,aiStack_2c,param_7);
          if (iVar2 != 0) goto LAB_c05a920c;
        }
        param_5 = param_5 - uVar4;
        *param_6 = *param_6 + aiStack_2c[0];
        if (param_5 == 0) {
          return iStack_34;
        }
        iVar2 = *(int *)(param_1 + 0x238);
        iVar6 = iVar6 + 1;
        param_7 = param_7 + uVar4;
        param_3 = 0;
        param_4 = 0;
        if (iVar2 <= iVar6) {
          return -0x16;
        }
      }
      bVar7 = param_3 < uVar4;
      param_3 = param_3 - uVar4;
      iVar6 = iVar6 + 1;
      param_4 = (param_4 - uVar5) - (uint)bVar7;
    } while (iVar6 < iVar2);
  }
  return -0x16;
}
