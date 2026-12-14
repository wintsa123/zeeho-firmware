// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017224、FUN_00014a92、FUN_0001724a、FUN_000175de，使用字符串 "profile \'"，并访问全局量 DAT_000276d5，根据条件分支处理。
// 名称：FUN_00014ab2
// 地址：0x14ab2
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00014ab2(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined1 auStack_104 [24];
  undefined1 auStack_ec [200];

  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  }
  iVar1 = FUN_00017224(auStack_ec,0xc4,0,"profile \'");
  uVar2 = FUN_00017224(auStack_ec,iVar1 + 0x4f,iVar1,param_3);
  iVar1 = FUN_00017224(auStack_ec,0xc4,uVar2,&DAT_000276d5);
  iVar3 = FUN_00014a92(param_4 >> 0x18);
  if (iVar3 != 0) {
    uVar6 = (param_4 & 0xffffff) >> 0x10;
    uVar7 = (undefined1)(param_4 >> 0x10);
    iVar3 = FUN_00014a92(uVar6);
    if (iVar3 != 0) {
      uVar5 = (param_4 & 0xffff) >> 8;
      uVar4 = (undefined1)(param_4 >> 8);
      iVar3 = FUN_00014a92(uVar5);
      if ((iVar3 != 0) && (uVar8 = FUN_00014a92(param_4 & 0xff), (int)uVar8 != 0)) {
        iVar3 = extraout_r2;
        if (0x5e < extraout_r2 - 0x20U) {
          iVar3 = 0x3f;
        }
        if (0x5e < uVar6 - 0x20) {
          uVar7 = 0x3f;
        }
        auStack_ec[iVar1] = 0x27;
        if (0x5e < uVar5 - 0x20) {
          uVar4 = 0x3f;
        }
        auStack_ec[iVar1 + 1] = (char)iVar3;
        auStack_ec[iVar1 + 2] = uVar7;
        if (0x5e < (int)((ulonglong)uVar8 >> 0x20) - 0x20U) {
          param_4 = 0x3f;
        }
        auStack_ec[iVar1 + 3] = uVar4;
        auStack_ec[iVar1 + 4] = (char)param_4;
        auStack_ec[iVar1 + 5] = 0x27;
        auStack_ec[iVar1 + 6] = 0x3a;
        iVar3 = iVar1 + 8;
        auStack_ec[iVar1 + 7] = 0x20;
        goto LAB_00014ba0;
      }
    }
  }
  uVar2 = FUN_0001724a(auStack_104,auStack_ec,3,param_4);
  uVar2 = FUN_00017224(auStack_ec,0xc4,iVar1,uVar2);
  iVar3 = FUN_00017224(auStack_ec,0xc4,uVar2,&DAT_000276d9);
LAB_00014ba0:
  FUN_00017224(auStack_ec,0xc4,iVar3,param_5);
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  FUN_000175de(param_1,auStack_ec,uVar2);
  return 0;
}
