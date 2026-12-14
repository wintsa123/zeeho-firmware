// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040a0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00043564
// 地址：0x43564
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00043564(int *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 local_30;
  int iStack_2c;

  if ((*(int *)param_1[0x10] == 0) && (iVar10 = (**(code **)(*param_1 + 0x18))(), iVar10 != 0)) {
    return iVar10;
  }
  uVar4 = param_1[7];
  if ((uint)param_1[10] < uVar4) {
    if ((*(int *)(param_2 + 0xc) != 0) ||
       (uVar7 = *(uint *)(param_2 + 0x14), (uint)param_1[10] < uVar7)) {
      lVar1 = (ulonglong)(uint)param_1[0x28] * (ulonglong)uVar4;
      local_30 = (undefined4)lVar1;
      iStack_2c = uVar4 * (param_1[0x28] >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
      (**(code **)(*(int *)param_1[0x10] + 0x28))((int *)param_1[0x10],5,&local_30);
      uVar4 = param_1[7];
      uVar7 = *(uint *)(param_2 + 0x14);
      param_1[10] = uVar4;
    }
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    uVar7 = *(uint *)(param_2 + 0x14);
  }
  do {
    if ((uVar4 < uVar7) || ((int)((uint)*(ushort *)(param_2 + 0x18) << 0x1b) < 0)) {
      param_2 = *(int *)(param_2 + 0xc);
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
      uVar4 = param_1[0x28];
      lVar1 = (ulonglong)(uVar7 - 1) * (ulonglong)uVar4;
      uVar9 = (undefined4)lVar1;
      iVar10 = (uVar7 - 1) * ((int)uVar4 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
      if (uVar7 == 1) {
        uVar4 = *(uint *)(*(int *)(param_2 + 0x10) + 0x70);
        uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18) + 1;
        uVar4 = uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        *(uint *)(*(int *)(param_2 + 4) + 0x18) = uVar4;
        *(uint *)(*(int *)(param_2 + 4) + 0x5c) = uVar4;
        *(undefined4 *)(*(int *)(param_2 + 4) + 0x60) = 0x5a012e00;
        iVar8 = *(int *)(param_2 + 4);
        pcVar5 = *(code **)(*(int *)param_1[0x10] + 0xc);
        iVar10 = (*pcVar5)((int *)param_1[0x10],iVar8,param_1[0x28],pcVar5,uVar9,iVar10);
        iVar3 = *(int *)(iVar8 + 0x20);
        iVar6 = *(int *)(iVar8 + 0x24);
        iVar2 = *(int *)(iVar8 + 0x1c);
        param_1[0x1c] = *(int *)(iVar8 + 0x18);
        param_1[0x1e] = iVar3;
        param_1[0x1d] = iVar2;
        param_1[0x1f] = iVar6;
      }
      else {
        pcVar5 = *(code **)(*(int *)param_1[0x10] + 0xc);
        iVar10 = (*pcVar5)((int *)param_1[0x10],*(undefined4 *)(param_2 + 4),uVar4,pcVar5,uVar9,
                           iVar10);
      }
      if ((uint)param_1[9] < uVar7) {
        param_1[9] = uVar7;
      }
      param_1[0x32] = param_1[0x32] + 1;
      if (param_1[0x18] != 0) {
        FUN_00040a0c(param_1[0x18],uVar7,*(undefined4 *)(param_2 + 4));
      }
      param_2 = *(int *)(param_2 + 0xc);
      if (param_2 == 0 || iVar10 != 0) {
        return iVar10;
      }
    }
    uVar4 = param_1[7];
    uVar7 = *(uint *)(param_2 + 0x14);
  } while( true );
}
