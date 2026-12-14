// 功能：实现 gcoBUFFER_Commit：处理相关业务逻辑；调用 gcoDUMP_DumpData、gcoOS_DeviceControl、FUN_0002396c、FUN_00023924、gcoOS_DebugStatus2Name，操作全局量 DAT_00055530、DAT_0005549c，根据条件分支处理，包含循环遍历。
// 名称：gcoBUFFER_Commit
// 地址：0x20400
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBUFFER_Commit(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_170 [2];
  int local_168;
  undefined8 local_150;
  int local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;

  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == 0) {
    DAT_00055530 = DAT_00055530 + 2;
    return 0;
  }
  DAT_00055530 = DAT_00055530 + 1;
  do {
    uVar1 = *(uint *)(iVar5 + 8);
    *(uint *)(iVar5 + 8) = uVar1 + 1;
    *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + (uint)(0xfffffffe < uVar1);
    iVar6 = *(int *)(param_1 + 0x2c);
    if (*(uint *)(param_1 + 0x34) < (uint)(*(int *)(iVar5 + 0x40) - *(int *)(iVar5 + 0x3c))) {
      uVar1 = *(int *)(param_1 + 0x30) + -1 + *(int *)(iVar5 + 0x40) & -*(int *)(param_1 + 0x30);
      *(uint *)(iVar5 + 0x40) = uVar1;
      uVar2 = 0;
      if (*(int *)(DAT_0005549c + 4) != 0) {
        iVar3 = *(int *)(iVar5 + 0x3c) + *(int *)(param_1 + 0x34);
        uVar2 = gcoDUMP_DumpData(*(int *)(DAT_0005549c + 4),0x20646d63,0,uVar1 - iVar3,
                                 *(int *)(iVar5 + 0x30) + iVar3);
      }
      iVar3 = 0x13;
      local_170[0] = 0x13;
      if (iVar6 == iVar5) {
        iVar3 = param_4;
      }
      else {
        uVar2 = 0;
      }
      *(undefined4 *)(iVar5 + 0x14) = param_2;
      local_150 = 0;
      if (iVar6 == iVar5) {
        uVar2 = *(undefined4 *)(iVar3 + 4);
      }
      local_144 = 0;
      local_13c = 0;
      local_134 = 0;
      local_148 = iVar5;
      uStack_140 = param_3;
      local_138 = uVar2;
      iVar3 = gcoOS_DeviceControl(0,30000,local_170,0x140,local_170,0x140);
      if ((iVar3 < 0) || (iVar3 = local_168, local_168 < 0)) goto LAB_0002055e;
      iVar3 = *(int *)(iVar5 + 0x38);
      iVar4 = *(int *)(iVar5 + 0x40) + *(int *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x40) < iVar3 - iVar4) {
        *(int *)(iVar5 + 0x3c) = iVar4;
        iVar4 = iVar4 + *(int *)(param_1 + 0x34);
        *(int *)(iVar5 + 0x40) = iVar4;
        *(int *)(iVar5 + 0x44) =
             (iVar3 - (*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38))) - iVar4;
      }
      else {
        *(int *)(iVar5 + 0x3c) = iVar3;
        *(int *)(iVar5 + 0x40) = iVar3;
        *(undefined4 *)(iVar5 + 0x44) = 0;
      }
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      if (iVar6 == iVar5) goto LAB_0002053a;
    }
    else if (iVar6 == iVar5) {
      iVar3 = FUN_0002396c(param_4,0);
      if (iVar3 < 0) goto LAB_0002055e;
LAB_0002053a:
      iVar3 = FUN_00023924(param_4);
      if (-1 < iVar3) {
        DAT_00055530 = DAT_00055530 + 1;
        return 0;
      }
LAB_0002055e:
      gcoOS_DebugStatus2Name(iVar3);
      DAT_00055530 = DAT_00055530 + 1;
      return iVar3;
    }
    iVar5 = *(int *)(iVar5 + 100);
    *(int *)(param_1 + 0x28) = iVar5;
  } while( true );
}
