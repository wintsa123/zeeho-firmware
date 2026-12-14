// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002043e、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0008a36a，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a3020，根据条件分支处理。
// 名称：FUN_000a2c70
// 地址：0xa2c70
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a2c70(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  FUN_0002043e();
  if ((param_5 == 0) && (param_5 = FUN_0005f732(), local_14 = param_5, param_5 == 0)) {
    return 0;
  }
  FUN_0005f7c8(param_5);
  uVar1 = FUN_0005f884(param_5);
  uVar2 = FUN_0005f884(param_5);
  uVar3 = FUN_0005f884(param_5);
  puVar4 = (undefined4 *)FUN_0005f884(param_5);
  if ((puVar4 != (undefined4 *)0x0) &&
     (iVar5 = FUN_0008a36a(uVar3,param_3,param_1 + 0x12,param_5), iVar5 != 0)) {
    if (*(int *)(*param_1 + 0x90) == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))(param_1,uVar2,param_3,param_5);
      if (iVar5 == 0) goto LAB_000a3020;
      iVar5 = (**(code **)(*param_1 + 0x80))(param_1,uVar1,uVar2,param_3,param_5);
    }
    else {
      iVar5 = FUN_0008a548(uVar2,param_3,param_1 + 0x12,param_5);
      if (iVar5 == 0) goto LAB_000a3020;
      iVar5 = FUN_0008a4c4(uVar1,uVar2,param_3,param_1 + 0x12,param_5);
    }
    if (iVar5 != 0) {
      if (param_1[0x27] == 0) {
        if (*(int *)(*param_1 + 0x90) == 0) {
          iVar5 = (**(code **)(*param_1 + 0x80))(param_1,uVar2,param_1 + 0x1d,uVar3,param_5);
        }
        else {
          iVar5 = (**(code **)(*param_1 + 0x90))(param_1,uVar2,param_1 + 0x1d,param_5);
          if (iVar5 == 0) goto LAB_000a3020;
          iVar5 = FUN_0008a4c4(uVar2,uVar2,uVar3,param_1 + 0x12,param_5);
        }
        if (iVar5 == 0) goto LAB_000a3020;
        iVar5 = FUN_0008a402(uVar1,uVar1,uVar2,param_1 + 0x12);
      }
      else {
        iVar5 = FUN_0008a5ba(uVar2,uVar3,param_1 + 0x12);
        if ((iVar5 == 0) || (iVar5 = FUN_0008a402(uVar2,uVar2,uVar3,param_1 + 0x12), iVar5 == 0))
        goto LAB_000a3020;
        iVar5 = FUN_0008a482(uVar1,uVar1,uVar2,param_1 + 0x12);
      }
      if (iVar5 != 0) {
        if (*(int *)(*param_1 + 0x90) == 0) {
          iVar5 = FUN_0008a402(uVar1,uVar1,param_1 + 0x22,param_1 + 0x12);
        }
        else {
          iVar5 = (**(code **)(*param_1 + 0x90))(param_1,uVar2,param_1 + 0x22,param_5);
          if (iVar5 == 0) goto LAB_000a3020;
          iVar5 = FUN_0008a402(uVar1,uVar1,uVar2,param_1 + 0x12);
        }
        if (iVar5 != 0) {
          iVar5 = FUN_000a8148(puVar4,uVar1,param_1 + 0x12,param_5);
          if (iVar5 == 0) {
            uVar6 = FUN_000205de();
            if ((uVar6 >> 0x18 == 3) && ((uVar6 & 0xfff) == 0x6f)) {
              FUN_0002043e();
              FUN_00020326(0x10,0xa9,0x6e,"ecp_smpl.c",0x2d3);
            }
            else {
              FUN_00020326(0x10,0xa9,3,"ecp_smpl.c",0x2d6);
            }
          }
          else {
            if (((int)puVar4[1] < 1) || ((*(uint *)*puVar4 & 1) == 0)) {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            if (bVar7 != (param_4 != 0)) {
              if (puVar4[1] == 0) {
                iVar5 = FUN_000a7ea6(uVar3,param_1 + 0x12,param_5);
                if (iVar5 != -2) {
                  if (iVar5 == 1) {
                    FUN_00020326(0x10,0xa9,0x6d,"ecp_smpl.c",0x2e4);
                  }
                  else {
                    FUN_00020326(0x10,0xa9,0x6e,"ecp_smpl.c",0x2e7);
                  }
                }
                goto LAB_000a3020;
              }
              iVar5 = FUN_0002d868(puVar4,param_1 + 0x12,puVar4);
              if (iVar5 == 0) goto LAB_000a3020;
            }
            if (((int)puVar4[1] < 1) || ((*(uint *)*puVar4 & 1) == 0)) {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            if (bVar7 == (param_4 != 0)) {
              iVar5 = FUN_0008ec3a(param_1,param_2,uVar3,puVar4,param_5);
              if (iVar5 != 0) {
                local_18 = 1;
              }
            }
            else {
              FUN_00020326(0x10,0xa9,0x44,"ecp_smpl.c",0x2ee);
            }
          }
        }
      }
    }
  }
LAB_000a3020:
  FUN_0005f82e(param_5);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_18;
}
