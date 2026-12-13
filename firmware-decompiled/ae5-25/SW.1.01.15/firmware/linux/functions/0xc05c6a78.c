// 功能：读取 descriptors。
// 名称：read_descriptors
// 地址：0xc05c6a78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint read_descriptors(undefined4 param_1,int param_2,undefined4 param_3,void *param_4,uint param_5,
                     int param_6,uint param_7)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if (param_7 != 0) {
    iVar4 = -1;
    uVar6 = param_7;
    do {
      while( true ) {
        uVar5 = 0x12;
        uVar2 = 0x12;
        iVar3 = param_2 + 0x130;
        if (iVar4 != -1) {
          iVar3 = *(int *)(*(int *)(param_2 + 0x1d0) + iVar4 * 4);
          uVar1 = *(ushort *)(iVar4 * 0x158 + *(int *)(param_2 + 0x148) + 2);
          uVar2 = (uint)uVar1;
          uVar5 = (uint)uVar1;
        }
        if ((int)(uint)(param_5 < uVar5) <= param_6) break;
        iVar4 = iVar4 + 1;
        uVar5 = uVar2 - param_5;
        if (uVar6 <= uVar2 - param_5) {
          uVar5 = uVar6;
        }
        uVar6 = uVar6 - uVar5;
        mmiocpy(param_4,(void *)(iVar3 + param_5),uVar5);
        param_5 = 0;
        param_6 = 0;
        if ((int)(uint)*(byte *)(param_2 + 0x141) <= iVar4) goto LAB_c05c6ad8;
        param_4 = (void *)((int)param_4 + uVar5);
        if (uVar6 == 0) {
          return param_7;
        }
      }
      bVar7 = param_5 < uVar5;
      param_5 = param_5 - uVar5;
      iVar4 = iVar4 + 1;
      param_6 = param_6 - (uint)bVar7;
    } while (iVar4 < (int)(uint)*(byte *)(param_2 + 0x141));
LAB_c05c6ad8:
    param_7 = param_7 - uVar6;
  }
  return param_7;
}
