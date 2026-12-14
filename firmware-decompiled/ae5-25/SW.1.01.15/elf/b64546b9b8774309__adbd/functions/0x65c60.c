// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008ead0、FUN_0008e38c、FUN_0005f732、FUN_0005f7c8，使用字符串 "ec2_smpl.c"，并访问全局量 LAB_00065f2e，根据条件分支处理。
// 名称：FUN_00065c60
// 地址：0x65c60
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065c60(int *param_1,undefined4 param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte bVar7;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  if (param_4 == 0) {
    FUN_00020326(0x10,0xa0,100,"ec2_smpl.c",0x282);
    return 0;
  }
  bVar1 = *param_3;
  bVar7 = bVar1 & 0xfe;
  if (((((bVar1 & 0xfe) != 0) && (bVar7 != 2)) && (bVar7 != 4)) && (bVar7 != 6)) {
    FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x28c);
    return 0;
  }
  if ((((bVar1 & 0xfe) == 0) || (bVar7 == 4)) && ((bVar1 & 1) != 0)) {
    FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x291);
    return 0;
  }
  if ((bVar1 & 0xfe) == 0) {
    if (param_4 == 1) {
      uVar2 = FUN_0008ead0(param_1,param_2);
      return uVar2;
    }
    FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x299);
    return 0;
  }
  iVar3 = FUN_0008e38c(param_1);
  iVar6 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar6 = iVar3 + 7;
  }
  iVar6 = iVar6 >> 3;
  if (bVar7 == 2) {
    iVar3 = iVar6;
  }
  else {
    iVar3 = iVar6 * 2;
  }
  if (param_4 != iVar3 + 1) {
    FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x2a5);
    return 0;
  }
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_14 = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  uVar2 = FUN_0005f884(param_5);
  uVar4 = FUN_0005f884(param_5);
  puVar5 = (undefined4 *)FUN_0005f884(param_5);
  if ((puVar5 != (undefined4 *)0x0) && (iVar3 = FUN_0002e358(param_3 + 1,iVar6,uVar2), iVar3 != 0))
  {
    iVar3 = FUN_0002e502(uVar2,param_1 + 0x12);
    if (iVar3 < 0) {
      if (bVar7 == 2) {
        iVar6 = FUN_0008ee9c(param_1,param_2,uVar2,bVar1 & 1,param_5);
      }
      else {
        iVar6 = FUN_0002e358(param_3 + iVar6 + 1,iVar6,uVar4);
        if (iVar6 == 0) goto LAB_00065f2e;
        iVar6 = FUN_0002e502(uVar4,param_1 + 0x12);
        if (-1 < iVar6) {
          FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x2c6);
          goto LAB_00065f2e;
        }
        if (bVar7 == 6) {
          iVar6 = (**(code **)(*param_1 + 0x88))(param_1,puVar5,uVar4,uVar2,param_5);
          if (iVar6 == 0) goto LAB_00065f2e;
          if (((int)puVar5[1] < 1) || ((*(uint *)*puVar5 & 1) == 0)) {
            bVar7 = 0;
          }
          else {
            bVar7 = 1;
          }
          if (bVar7 != (bVar1 & 1)) {
            FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x2ce);
            goto LAB_00065f2e;
          }
        }
        iVar6 = FUN_0008ecb4(param_1,param_2,uVar2,uVar4,param_5);
      }
      if (iVar6 != 0) {
        iVar6 = FUN_0008f202(param_1,param_2,param_5);
        if (iVar6 == 0) {
          FUN_00020326(0x10,0xa0,0x6b,"ec2_smpl.c",0x2d8);
        }
        else {
          local_18 = 1;
        }
      }
    }
    else {
      FUN_00020326(0x10,0xa0,0x66,"ec2_smpl.c",0x2b9);
    }
  }
LAB_00065f2e:
  FUN_0005f82e(param_5);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
