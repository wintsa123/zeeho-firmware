// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b63324、FUN_41b62efc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b65344
// 地址：0x41b65344
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65344(float param_1,float param_2,float param_3,float param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  *(undefined4 *)(param_5 + 0x868) = 0xffffffff;
  *(undefined4 *)(param_5 + 0x86c) = 0xffffffff;
  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  iVar1 = FUN_41b63324(param_5,&local_24,&local_28,&local_2c,&local_30);
  if (iVar1 != 0) {
    return;
  }
  if (*(char *)(param_5 + 0x50) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x1f;
  }
  iVar5 = (int)(longlong)(local_24 * 64.0);
  iVar9 = iVar5 + iVar1;
  iVar7 = (int)(longlong)(local_28 * 64.0);
  iVar8 = iVar7 + iVar1;
  iVar3 = (int)(longlong)(local_2c * 64.0);
  iVar10 = iVar3 - iVar5;
  iVar2 = iVar3 + iVar1;
  iVar4 = (int)(longlong)(local_30 * 64.0);
  iVar11 = iVar4 - iVar7;
  iVar1 = iVar1 + iVar4;
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  if (iVar10 < iVar11) {
    iVar5 = iVar2;
    iVar3 = iVar1;
    if (iVar4 < iVar7) {
      iVar5 = iVar9;
      iVar3 = iVar8;
      iVar8 = iVar1;
      iVar9 = iVar2;
    }
    iVar1 = iVar3 + 0x20 >> 6;
    iVar11 = (int)(iVar8 + 0x20U) >> 6;
    if (iVar1 == iVar11) {
      return;
    }
    iVar10 = FUN_41b62efc(iVar5 - iVar9,iVar3 - iVar8);
    iVar5 = ((int)(iVar10 * (((iVar8 + 0x20U & 0xffffffc0) + 0x20) - iVar8)) >> 6) + iVar9 * 0x400;
    if (iVar4 < iVar7) {
      *(int *)(param_5 + 0x868) = iVar5 >> 0x10;
      uVar6 = 2;
      *(int *)(param_5 + 0x86c) = iVar11;
    }
    else {
      *(int *)(param_5 + 0x868) = iVar10 * ((iVar1 - iVar11) + -1) + iVar5 >> 0x10;
      *(int *)(param_5 + 0x86c) = iVar1 + -1;
      uVar6 = 1;
    }
  }
  else {
    if (iVar5 == iVar3) {
      return;
    }
    iVar7 = iVar2;
    iVar4 = iVar1;
    if (iVar3 < iVar5) {
      iVar7 = iVar9;
      iVar4 = iVar8;
      iVar8 = iVar1;
      iVar9 = iVar2;
    }
    iVar11 = iVar7 + 0x20 >> 6;
    iVar1 = (int)(iVar9 + 0x20U) >> 6;
    if (iVar11 == iVar1) {
      return;
    }
    iVar10 = FUN_41b62efc(iVar4 - iVar8,iVar7 - iVar9);
    iVar7 = ((int)(iVar10 * (((iVar9 + 0x20U & 0xffffffc0) + 0x20) - iVar9)) >> 6) + iVar8 * 0x400;
    if (iVar3 < iVar5) {
      *(int *)(param_5 + 0x868) = iVar1;
      *(int *)(param_5 + 0x86c) = iVar7 >> 0x10;
      uVar6 = 8;
    }
    else {
      *(int *)(param_5 + 0x868) = iVar11 + -1;
      *(int *)(param_5 + 0x86c) = iVar10 * ((iVar11 - iVar1) + -1) + iVar7 >> 0x10;
      uVar6 = 4;
    }
  }
  *(undefined4 *)(param_5 + 0x864) = uVar6;
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  *(bool *)(param_5 + 0x870) = iVar10 < 0x4000;
  return;
}
