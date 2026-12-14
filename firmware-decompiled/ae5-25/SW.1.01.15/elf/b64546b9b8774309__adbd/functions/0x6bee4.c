// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_00020326、FUN_0005f732、FUN_0002de4a、FUN_0008e8c0，使用字符串 "ecs_ossl.c"，并访问全局量 LAB_0006c1a6，根据条件分支处理。
// 名称：FUN_0006bee4
// 地址：0x6bee4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006bee4(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_1c;
  int local_18;
  int local_14;

  local_18 = 0;
  local_1c = 0;
  if ((param_1 == 0) || (iVar1 = FUN_00064cb0(param_1), iVar1 == 0)) {
    FUN_00020326(0x2a,0x67,0x43,"ecs_ossl.c",100);
    local_1c = 0;
  }
  else {
    if (param_2 == 0) {
      local_14 = FUN_0005f732();
      if (local_14 == 0) {
        FUN_00020326(0x2a,0x67,0x41,"ecs_ossl.c",0x6c);
        return 0;
      }
    }
    else {
      local_14 = param_2;
    }
    iVar2 = FUN_0002de4a();
    iVar3 = FUN_0002de4a();
    iVar4 = FUN_0002de4a();
    iVar5 = FUN_0002de4a();
    if ((((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) || (iVar5 == 0)) {
      FUN_00020326(0x2a,0x67,0x41,"ecs_ossl.c",0x79);
    }
    else {
      local_18 = FUN_0008e8c0(iVar1);
      if (local_18 == 0) {
        FUN_00020326(0x2a,0x67,0x10,"ecs_ossl.c",0x7e);
      }
      else {
        iVar6 = FUN_0008e08a(iVar1,iVar4,local_14);
        if (iVar6 == 0) {
          FUN_00020326(0x2a,0x67,0x10,"ecs_ossl.c",0x83);
        }
        else {
          do {
            do {
              iVar6 = FUN_0008ab52(iVar2,iVar4);
              if (iVar6 == 0) {
                FUN_00020326(0x2a,0x67,0x68,"ecs_ossl.c",0x8d);
                goto LAB_0006c1a6;
              }
            } while (*(int *)(iVar2 + 4) == 0);
            iVar6 = FUN_0002d698(iVar2,iVar2,iVar4);
            if (iVar6 == 0) goto LAB_0006c1a6;
            iVar6 = FUN_0002dd30(iVar2);
            iVar7 = FUN_0002dd30(iVar4);
            if ((iVar6 <= iVar7) && (iVar6 = FUN_0002d698(iVar2,iVar2,iVar4), iVar6 == 0))
            goto LAB_0006c1a6;
            iVar6 = FUN_0008f454(iVar1,local_18,iVar2,0,0,local_14);
            if (iVar6 == 0) {
              FUN_00020326(0x2a,0x67,0x10,"ecs_ossl.c",0x9e);
              goto LAB_0006c1a6;
            }
            uVar8 = FUN_0008df82(iVar1);
            iVar6 = FUN_0008df9a(uVar8);
            if (iVar6 == 0x196) {
              iVar6 = FUN_0008ed2e(iVar1,local_18,iVar5,0,local_14);
              if (iVar6 == 0) {
                FUN_00020326(0x2a,0x67,0x10,"ecs_ossl.c",0xa6);
                goto LAB_0006c1a6;
              }
            }
            else {
              iVar6 = FUN_0008eda8(iVar1,local_18,iVar5,0,local_14);
              if (iVar6 == 0) {
                FUN_00020326(0x2a,0x67,0x10,"ecs_ossl.c",0xaf);
                goto LAB_0006c1a6;
              }
            }
            iVar6 = FUN_0008a36a(iVar3,iVar5,iVar4,local_14);
            if (iVar6 == 0) {
              FUN_00020326(0x2a,0x67,3,"ecs_ossl.c",0xb5);
              goto LAB_0006c1a6;
            }
          } while (*(int *)(iVar3 + 4) == 0);
          iVar1 = FUN_00061fd4(iVar2,iVar2,iVar4,local_14);
          if (iVar1 == 0) {
            FUN_00020326(0x2a,0x67,3,"ecs_ossl.c",0xbe);
          }
          else {
            if (*param_4 != 0) {
              FUN_0002dd6e(*param_4);
            }
            if (*param_3 != 0) {
              FUN_0002dd6e(*param_3);
            }
            *param_4 = iVar3;
            *param_3 = iVar2;
            local_1c = 1;
          }
        }
      }
    }
LAB_0006c1a6:
    if (local_1c == 0) {
      if (iVar2 != 0) {
        FUN_0002dd6e(iVar2);
      }
      if (iVar3 != 0) {
        FUN_0002dd6e(iVar3);
      }
    }
    if (param_2 == 0) {
      FUN_0005f798(local_14);
    }
    if (iVar4 != 0) {
      FUN_0002ddd4(iVar4);
    }
    if (local_18 != 0) {
      FUN_0008e972(local_18);
    }
    if (iVar5 != 0) {
      FUN_0002dd6e(iVar5);
    }
  }
  return local_1c;
}
