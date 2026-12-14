// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000182e0、FUN_00018388、FUN_00018c18，操作全局量 LAB_0001790c、LAB_000178fe，根据条件分支处理，返回处理结果。
// 名称：FUN_000178d0
// 地址：0x178d0
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_000178d0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  double dVar2;
  undefined4 local_18;
  uint uStack_14;

  uVar1 = param_2 & 0x7fffffff;
  local_18 = param_3;
  uStack_14 = param_4;
  if (uVar1 < 0x3fe921fc) {
    if (uVar1 < 0x3e46a09e) {
      return 1.0;
    }
    unaff_r4 = 0;
    unaff_r5 = 0;
LAB_0001790c:
    dVar2 = (double)FUN_000182e0(param_1,param_2,unaff_r4,unaff_r5);
  }
  else {
    if (0x7fefffff < uVar1) {
      return (double)CONCAT44(param_2,param_1) - (double)CONCAT44(param_2,param_1);
    }
    uVar1 = FUN_00018388(param_1,param_2,&local_18,uVar1,param_1,param_2);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      dVar2 = (double)FUN_00018c18(local_18,uStack_14,unaff_r4,unaff_r5,1);
    }
    else {
      if (uVar1 != 2) {
        if (uVar1 != 0) {
          dVar2 = (double)FUN_00018c18(local_18,uStack_14,unaff_r4,unaff_r5,1);
          goto LAB_000178fe;
        }
        param_1 = local_18;
        param_2 = uStack_14;
        goto LAB_0001790c;
      }
      dVar2 = (double)FUN_000182e0(local_18,uStack_14,unaff_r4,unaff_r5);
    }
    dVar2 = -dVar2;
  }
LAB_000178fe:
  return dVar2;
}
