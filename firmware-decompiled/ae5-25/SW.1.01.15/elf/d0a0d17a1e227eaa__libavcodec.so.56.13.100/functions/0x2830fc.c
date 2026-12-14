// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002430d4、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002830fc
// 地址：0x2830fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002830fc(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *param_2;
  FUN_002430d4();
  iVar8 = *(int *)(iVar7 + 0x328);
  iVar6 = *(int *)(iVar7 + 0x32c);
  if (iVar8 < iVar6) {
    iVar3 = *(int *)(iVar7 + 0x2c4);
    do {
      if (0 < iVar3) {
        iVar6 = 0;
        do {
          iVar9 = **(int **)(iVar7 + 0x568) + (iVar8 * *(int *)(iVar7 + 0x2e0) + iVar6) * 0x10;
          iVar3 = (**(code **)(iVar7 + 0xb60))(iVar9);
          iVar9 = (**(code **)(iVar7 + 0xb64))(iVar9,*(undefined4 *)(iVar7 + 0x2e0));
          iVar5 = *(int *)(iVar7 + 0x2cc) * iVar8 + iVar6;
          iVar4 = *(int *)(iVar7 + 0x6a4);
          iVar6 = iVar6 + 1;
          uVar1 = (iVar9 + 0x274) - ((uint)(iVar3 * iVar3) >> 8);
          uVar2 = uVar1 >> 8;
          *(short *)(*(int *)(iVar7 + 0x68c) + iVar5 * 2) = (short)(uVar1 >> 8);
          *(char *)(iVar4 + iVar5) = (char)((uint)(iVar3 + 0x80) >> 8);
          uVar1 = *(uint *)(iVar7 + 0x1080);
          iVar3 = *(int *)(iVar7 + 0x2c4);
          *(uint *)(iVar7 + 0x1080) = uVar1 + uVar2;
          *(uint *)(iVar7 + 0x1084) = *(int *)(iVar7 + 0x1084) + (uint)CARRY4(uVar1,uVar2);
        } while (iVar6 < iVar3);
        iVar6 = *(int *)(iVar7 + 0x32c);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  return 0;
}
