// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e76c0、FUN_415c09f0，操作全局量 DAT_417863b4、LAB_415c0e58，根据条件分支处理，包含循环遍历。
// 名称：FUN_415c0d78
// 地址：0x415c0d78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415c0d78(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined2 local_30;
  uint local_2c [2];

  uVar9 = 0xfffd;
  local_30 = 0;
  if (param_5 == (int *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = param_5[1];
    if (*param_5 < 0) {
      uVar9 = 0;
    }
    local_30 = CONCAT11((char)param_5[4],(char)param_5[3]);
  }
  iVar8 = 0;
  iVar7 = 0;
  *param_1 = QArrayData::shared_null;
  do {
    if (param_4 <= iVar8) {
      if (param_5 != (int *)0x0) {
        param_5[1] = iVar10;
        param_5[3] = (uint)(byte)local_30;
        param_5[4] = (uint)local_30._1_1_;
        param_5[2] = iVar7 + param_5[2];
      }
      return param_1;
    }
    bVar1 = *(byte *)(param_3 + iVar8);
    uVar4 = (uint)bVar1;
    if (iVar10 == 0) {
      if ((int)(uVar4 << 0x18) < 0) {
        if ((uVar4 + 0x7f & 0xff) < 0x7e) {
          iVar10 = 1;
          local_30 = CONCAT11(local_30._1_1_,bVar1);
        }
        else {
          FUN_414e76c0(param_1,uVar9);
          iVar7 = iVar7 + 1;
        }
      }
      else {
        FUN_414e76c0(param_1);
      }
    }
    else if (iVar10 == 1) {
      if ((uVar4 - 0x40 < 0x3f) || ((uVar4 + 0x5f & 0xff) < 0x5e)) {
        puVar3 = &DAT_417863b4;
        local_30 = CONCAT11(bVar1,(byte)local_30);
        iVar10 = 0;
        do {
          iVar11 = 0;
          iVar5 = *puVar3 - 1;
          while (iVar11 <= iVar5) {
            iVar6 = iVar11 + iVar5 + 1 >> 1;
            uVar2 = *(ushort *)(*(int *)(puVar3 + -2) + iVar6 * 4);
            if (CONCAT11((byte)local_30,bVar1) == uVar2) {
              local_2c[0] = (uint)*(ushort *)(*(int *)(puVar3 + -2) + iVar6 * 4 + 2);
              goto LAB_415c0e58;
            }
            if (CONCAT11((byte)local_30,bVar1) < uVar2) {
              iVar5 = iVar6 + -1;
            }
            else {
              iVar11 = iVar6 + 1;
            }
          }
          iVar10 = iVar10 + 1;
          puVar3 = puVar3 + 4;
        } while (iVar10 != 4);
        iVar10 = FUN_415c09f0(&local_30,local_2c);
        if (iVar10 != 2) goto LAB_415c0e8c;
LAB_415c0e58:
        uVar4 = local_2c[0];
        if (local_2c[0] == 0) {
          uVar4 = 0xfffd;
        }
        FUN_414e76c0(param_1,uVar4);
      }
      else {
LAB_415c0e8c:
        FUN_414e76c0(param_1,uVar9);
        iVar7 = iVar7 + 1;
      }
      iVar10 = 0;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
