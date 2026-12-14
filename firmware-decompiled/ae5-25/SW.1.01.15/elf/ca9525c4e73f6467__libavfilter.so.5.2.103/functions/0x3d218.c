// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d218
// 地址：0x3d218
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003d218(int param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5,
                 uint param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  uint uVar5;
  uint local_34;
  int *local_30;

  local_30 = (int *)(param_1 + -4);
  local_34 = 0xffffffff;
  uVar3 = param_6;
  do {
    local_30 = local_30 + 1;
    if (*local_30 == 0) {
      return;
    }
    if (local_34 < 2) {
      uVar5 = param_5;
      uVar3 = param_6;
    }
    else {
      uVar5 = 0;
    }
    iVar4 = -param_10;
    if (1 < local_34) {
      unaff_r4 = param_8;
      uVar3 = uVar5;
    }
    uVar2 = iVar4 >> (uVar3 & 0xff);
    if (local_34 < 2) {
      unaff_r4 = param_8 >> (param_6 & 0xff);
    }
    iVar1 = param_10;
    if ((int)uVar2 < 0) {
      iVar4 = 0;
      iVar1 = param_7;
    }
    unaff_r4 = *param_2 * unaff_r4 + *local_30;
    uVar3 = uVar2;
    if ((int)uVar2 < 0) {
      do {
        iVar4 = iVar4 + 1;
        memcpy((void *)(*param_4 * (iVar1 >> (uVar5 & 0xff)) + unaff_r4),(void *)*param_3,
               -(-param_9 >> (uVar5 & 0xff)) * *param_4);
        unaff_r4 = unaff_r4 + *param_2;
        uVar3 = extraout_r2;
      } while (-iVar4 != uVar2 && iVar4 <= (int)-uVar2);
    }
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
    local_34 = local_34 + 1;
  } while (local_34 != 3);
  return;
}
