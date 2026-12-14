// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_00064d5c、FUN_00020326、FUN_0005f732、FUN_0005f7c8，使用字符串 "ecs_ossl.c"，并访问全局量 LAB_0006c8be，根据条件分支处理。
// 名称：FUN_0006c520
// 地址：0x6c520
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0006c520(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_40;
  int local_10;
  uint local_c;

  local_c = 0xffffffff;
  local_10 = 0;
  if ((((param_4 == 0) || (iVar1 = FUN_00064cb0(param_4), iVar1 == 0)) ||
      (iVar2 = FUN_00064d5c(param_4), iVar2 == 0)) || (param_3 == (int *)0x0)) {
    FUN_00020326(0x2a,0x66,0x67,"ecs_ossl.c",0x16d);
    return 0xffffffff;
  }
  iVar3 = FUN_0005f732();
  if (iVar3 == 0) {
    FUN_00020326(0x2a,0x66,0x41,"ecs_ossl.c",0x174);
    return 0xffffffff;
  }
  FUN_0005f7c8(iVar3);
  uVar4 = FUN_0005f884(iVar3);
  uVar5 = FUN_0005f884(iVar3);
  uVar6 = FUN_0005f884(iVar3);
  uVar7 = FUN_0005f884(iVar3);
  iVar8 = FUN_0005f884(iVar3);
  if (iVar8 == 0) {
    FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x17f);
  }
  else {
    iVar9 = FUN_0008e08a(iVar1,uVar4,iVar3);
    if (iVar9 == 0) {
      FUN_00020326(0x2a,0x66,0x10,"ecs_ossl.c",0x185);
    }
    else if ((((*(int *)(*param_3 + 4) == 0) || (*(int *)(*param_3 + 0xc) != 0)) ||
             ((iVar9 = FUN_0002e502(*param_3,uVar4), -1 < iVar9 ||
              ((*(int *)(param_3[1] + 4) == 0 || (*(int *)(param_3[1] + 0xc) != 0)))))) ||
            (iVar9 = FUN_0002e502(param_3[1],uVar4), -1 < iVar9)) {
      FUN_00020326(0x2a,0x66,100,"ecs_ossl.c",0x18d);
      local_c = 0;
    }
    else {
      iVar9 = FUN_00061fd4(uVar6,param_3[1],uVar4,iVar3);
      if (iVar9 == 0) {
        FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x194);
      }
      else {
        uVar10 = FUN_0002dd30(uVar4);
        local_40 = param_2;
        if ((int)uVar10 < param_2 * 8) {
          local_40 = uVar10 + 0xe;
          if (-1 < (int)(uVar10 + 7)) {
            local_40 = uVar10 + 7;
          }
          local_40 = local_40 >> 3;
        }
        iVar9 = FUN_0002e358(param_1,local_40,uVar7);
        if (iVar9 == 0) {
          FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x1a0);
        }
        else if (((int)uVar10 < local_40 * 8) &&
                (iVar9 = FUN_0002f676(uVar7,uVar7,8 - (uVar10 & 7)), iVar9 == 0)) {
          FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x1a6);
        }
        else {
          iVar9 = FUN_0008a4c4(uVar5,uVar7,uVar6,uVar4,iVar3);
          if (iVar9 == 0) {
            FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x1ac);
          }
          else {
            iVar9 = FUN_0008a4c4(uVar6,*param_3,uVar6,uVar4,iVar3);
            if (iVar9 == 0) {
              FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x1b2);
            }
            else {
              local_10 = FUN_0008e8c0(iVar1);
              if (local_10 == 0) {
                FUN_00020326(0x2a,0x66,0x41,"ecs_ossl.c",0x1b8);
              }
              else {
                iVar2 = FUN_0008f454(iVar1,local_10,uVar5,iVar2,uVar6,iVar3);
                if (iVar2 == 0) {
                  FUN_00020326(0x2a,0x66,0x10,"ecs_ossl.c",0x1bd);
                }
                else {
                  uVar6 = FUN_0008df82(iVar1);
                  iVar2 = FUN_0008df9a(uVar6);
                  if (iVar2 == 0x196) {
                    iVar1 = FUN_0008ed2e(iVar1,local_10,iVar8,0,iVar3);
                    if (iVar1 == 0) {
                      FUN_00020326(0x2a,0x66,0x10,"ecs_ossl.c",0x1c5);
                      goto LAB_0006c8be;
                    }
                  }
                  else {
                    iVar1 = FUN_0008eda8(iVar1,local_10,iVar8,0,iVar3);
                    if (iVar1 == 0) {
                      FUN_00020326(0x2a,0x66,0x10,"ecs_ossl.c",0x1ce);
                      goto LAB_0006c8be;
                    }
                  }
                  iVar1 = FUN_0008a36a(uVar5,iVar8,uVar4,iVar3);
                  if (iVar1 == 0) {
                    FUN_00020326(0x2a,0x66,3,"ecs_ossl.c",0x1d5);
                  }
                  else {
                    iVar1 = FUN_0002e502(uVar5,*param_3);
                    local_c = (uint)(iVar1 == 0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0006c8be:
  FUN_0005f82e(iVar3);
  FUN_0005f798(iVar3);
  if (local_10 != 0) {
    FUN_0008e972(local_10);
  }
  return local_c;
}
