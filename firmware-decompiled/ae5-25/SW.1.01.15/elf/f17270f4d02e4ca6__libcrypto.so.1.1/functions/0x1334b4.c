// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、FUN_001331c8、FUN_00133270、FUN_00133278、FUN_00133274，使用字符串 "crypto/rand/rand_lib.c"，并访问全局量 LAB_0013355e，根据条件分支处理。
// 名称：FUN_001334b4
// 地址：0x1334b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_001334b4(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((*(int *)(param_1 + 4) != 0) &&
     (*(int *)(*(int *)(param_1 + 4) + 0x1c) < *(int *)(param_1 + 0x1c))) {
    ERR_put_error(0x24,0x78,0x83,"crypto/rand/rand_lib.c",0x91);
    return 0;
  }
  iVar1 = FUN_001331c8(param_3,param_4,param_5);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = FUN_00133270();
    uVar3 = FUN_00133278(*(undefined4 *)(param_1 + 0x18));
    uVar4 = FUN_00133274(*(undefined4 *)(param_1 + 0x18));
    FUN_00133368(iVar1,uVar2,uVar3,uVar4);
    FUN_00133240(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (param_6 != 0) {
      ERR_put_error(0x24,0x78,0x85,"crypto/rand/rand_lib.c",0xc2);
      uVar2 = 0;
      goto LAB_0013355e;
    }
    iVar5 = FUN_00133b98(iVar1);
joined_r0x00133578:
    if (iVar5 != 0) {
      uVar2 = FUN_00133278(iVar1);
      uVar3 = FUN_0013327c(iVar1);
      *param_2 = uVar3;
      goto LAB_0013355e;
    }
  }
  else {
    iVar5 = FUN_001332ec(iVar1,1);
    iVar6 = FUN_00133434(iVar1,iVar5);
    if (iVar6 != 0) {
      FUN_001329ec(*(undefined4 *)(param_1 + 4));
      iVar7 = iVar5 << 3;
      iVar6 = RAND_DRBG_generate(*(undefined4 *)(param_1 + 4),iVar6,iVar5,param_6,0,0);
      if (iVar6 == 0) {
        iVar5 = 0;
        iVar7 = 0;
      }
      FUN_001329f8(*(undefined4 *)(param_1 + 4));
      FUN_00133470(iVar1,iVar5,iVar7);
      iVar5 = FUN_001332c0(iVar1);
      goto joined_r0x00133578;
    }
  }
  uVar2 = 0;
LAB_0013355e:
  FUN_00133240(iVar1);
  return uVar2;
}
