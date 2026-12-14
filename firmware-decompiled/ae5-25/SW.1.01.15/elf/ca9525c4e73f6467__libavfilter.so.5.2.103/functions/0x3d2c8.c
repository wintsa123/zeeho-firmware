// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d2c8
// 地址：0x3d2c8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003d2c8(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint param_6,
                 uint param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_r7;
  uint uVar4;
  int iVar5;
  uint local_34;
  int *local_30;

  local_30 = (int *)(param_1 + -4);
  local_34 = 0xffffffff;
  do {
    local_30 = local_30 + 1;
    if (*local_30 == 0) {
      return;
    }
    if (local_34 < 2) {
      uVar4 = param_6;
      unaff_r7 = param_7;
    }
    else {
      uVar4 = 0;
    }
    if (local_34 < 2) {
      iVar3 = param_9 >> (param_7 & 0xff);
    }
    else {
      unaff_r7 = uVar4;
      iVar3 = param_9;
    }
    iVar1 = -param_12 >> (unaff_r7 & 0xff);
    iVar3 = *param_2 * iVar3 + *local_30;
    if (iVar1 < 0) {
      iVar2 = 0;
      unaff_r7 = param_10 >> (unaff_r7 & 0xff);
      do {
        iVar5 = iVar2 + unaff_r7;
        iVar2 = iVar2 + 1;
        memcpy((void *)(*param_5 * (param_8 >> (uVar4 & 0xff)) + iVar3),
               (void *)(*param_4 * iVar5 + *param_3),-(-param_11 >> (uVar4 & 0xff)) * *param_5);
        iVar3 = iVar3 + *param_2;
      } while (iVar2 < -iVar1);
    }
    param_5 = param_5 + 1;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    local_34 = local_34 + 1;
    param_2 = param_2 + 1;
  } while (local_34 != 3);
  return;
}
