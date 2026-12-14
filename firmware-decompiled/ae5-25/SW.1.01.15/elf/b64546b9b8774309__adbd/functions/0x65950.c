// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_00020326、FUN_0008e38c、FUN_0005f82e、FUN_0005f798，使用字符串 "ec2_smpl.c"，并访问全局量 LAB_00065c18，根据条件分支处理。
// 名称：FUN_00065950
// 地址：0x65950
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00065950(int *param_1,undefined4 param_2,int param_3,char *param_4,uint param_5,int param_6
                 )

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_20;
  uint local_1c;
  int local_14;

  local_14 = 0;
  bVar1 = false;
  if (((param_3 == 2) || (param_3 == 4)) || (param_3 == 6)) {
    iVar2 = FUN_0008f194(param_1,param_2);
    if (iVar2 != 0) {
      if (param_4 != (char *)0x0) {
        if (param_5 == 0) {
          FUN_00020326(0x10,0xa1,100,"ec2_smpl.c",0x20a);
          return 0;
        }
        *param_4 = '\0';
      }
      return 1;
    }
    iVar3 = FUN_0008e38c(param_1);
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    uVar7 = iVar2 >> 3;
    if (param_3 == 2) {
      uVar8 = uVar7;
    }
    else {
      uVar8 = uVar7 * 2;
    }
    uVar8 = uVar8 + 1;
    if (param_4 == (char *)0x0) {
LAB_00065c18:
      if (bVar1) {
        FUN_0005f82e(param_6);
      }
      if (local_14 != 0) {
        FUN_0005f798(local_14);
      }
      return uVar8;
    }
    if (param_5 < uVar8) {
      FUN_00020326(0x10,0xa1,100,"ec2_smpl.c",0x21c);
    }
    else {
      if ((param_6 == 0) && (param_6 = FUN_0005f732(), local_14 = param_6, param_6 == 0)) {
        return 0;
      }
      FUN_0005f7c8(param_6);
      bVar1 = true;
      iVar2 = FUN_0005f884(param_6);
      uVar4 = FUN_0005f884(param_6);
      puVar5 = (undefined4 *)FUN_0005f884(param_6);
      if ((puVar5 != (undefined4 *)0x0) &&
         (iVar3 = FUN_0008eda8(param_1,param_2,iVar2,uVar4,param_6), iVar3 != 0)) {
        *param_4 = (char)param_3;
        if ((param_3 != 4) && (*(int *)(iVar2 + 4) != 0)) {
          iVar3 = (**(code **)(*param_1 + 0x88))(param_1,puVar5,uVar4,iVar2,param_6);
          if (iVar3 == 0) goto LAB_00065c3e;
          if ((0 < (int)puVar5[1]) && ((*(uint *)*puVar5 & 1) != 0)) {
            *param_4 = *param_4 + '\x01';
          }
        }
        local_1c = 1;
        iVar6 = FUN_0002dd30(iVar2);
        iVar3 = iVar6 + 0xe;
        if (-1 < iVar6 + 7) {
          iVar3 = iVar6 + 7;
        }
        local_20 = uVar7 - (iVar3 >> 3);
        if (uVar7 < local_20) {
          FUN_00020326(0x10,0xa1,0x44,"ec2_smpl.c",0x23c);
        }
        else {
          for (; local_20 != 0; local_20 = local_20 - 1) {
            param_4[local_1c] = '\0';
            local_1c = local_1c + 1;
          }
          iVar2 = FUN_0002e48a(iVar2,param_4 + local_1c);
          local_1c = iVar2 + local_1c;
          if (local_1c == uVar7 + 1) {
            if ((param_3 == 4) || (param_3 == 6)) {
              iVar3 = FUN_0002dd30(uVar4);
              iVar2 = iVar3 + 0xe;
              if (-1 < iVar3 + 7) {
                iVar2 = iVar3 + 7;
              }
              local_20 = uVar7 - (iVar2 >> 3);
              if (uVar7 < local_20) {
                FUN_00020326(0x10,0xa1,0x44,"ec2_smpl.c",0x251);
                goto LAB_00065c3e;
              }
              for (; local_20 != 0; local_20 = local_20 - 1) {
                param_4[local_1c] = '\0';
                local_1c = local_1c + 1;
              }
              iVar2 = FUN_0002e48a(uVar4,param_4 + local_1c);
              local_1c = iVar2 + local_1c;
            }
            if (local_1c == uVar8) goto LAB_00065c18;
            FUN_00020326(0x10,0xa1,0x44,"ec2_smpl.c",0x25f);
          }
          else {
            FUN_00020326(0x10,0xa1,0x44,"ec2_smpl.c",0x248);
          }
        }
      }
    }
  }
  else {
    FUN_00020326(0x10,0xa1,0x68,"ec2_smpl.c",0x1ff);
  }
LAB_00065c3e:
  if (bVar1) {
    FUN_0005f82e(param_6);
  }
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return 0;
}
