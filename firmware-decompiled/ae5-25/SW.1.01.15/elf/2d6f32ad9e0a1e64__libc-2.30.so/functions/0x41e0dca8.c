// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e0dca8
// 地址：0x41e0dca8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e0dca8(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar7 = param_1[1];
  iVar3 = *param_1;
  pbVar9 = (byte *)param_1[2];
  if (iVar7 == 0) {
    return 0;
  }
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = iVar3;
  do {
    uVar5 = *(uint *)(iVar6 + 0xc);
    if ((uVar5 & 8) == 0) {
      uVar4 = *(uint *)(iVar6 + 4);
      iVar2 = 0;
      if (((uVar4 - 1 < 0xff) &&
          ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar8) + uVar4 * 2) << 0x11) < 0))
         && (*pbVar9 == uVar4)) {
        if ((uVar5 & 4) == 0) {
          iVar3 = iVar6;
        }
        if ((int)(uVar5 << 0x1e) < 0) {
          bVar1 = true;
        }
        else {
          iVar2 = (*param_2)(iVar6,iVar3,param_3,param_4);
          bVar1 = iVar2 == 0;
        }
        pbVar9 = pbVar9 + 1;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
      iVar2 = 0;
    }
    iVar7 = iVar7 + -1;
    iVar6 = iVar6 + 0x18;
    if (iVar7 == 0) {
      bVar1 = false;
    }
  } while (bVar1);
  return iVar2;
}
