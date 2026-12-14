// 功能：时间戳频率换算：把旧频率下的 128 位 tick 折算到新频率，使用 128 位乘法/除法避免中间溢出，并可按需输出换算余数；断言两频率均大于零。
// 名称：FUN_0041c6d4
// 地址：0x41c6d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8
FUN_0041c6d4(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            undefined8 *param_7)

{
  longlong lVar1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  int extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;

  if ((param_4 == 0 && param_3 == 0) || (param_6 == 0 && param_5 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("old_frequency > 0 && new_frequency > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/clock.inl"
                     ,0x18);
  }
  if (param_7 != (undefined8 *)0x0) {
    *param_7 = 0;
    bVar3 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar3 = param_3 <= param_5;
    }
    if (!bVar3) {
      __aeabi_uldivmod(param_3,param_4,param_5,param_6);
      if (extraout_r3 == 0 && extraout_r2 == 0) {
        uVar4 = __aeabi_uldivmod(param_3,param_4,param_5,param_6);
        __aeabi_uldivmod(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        *(undefined4 *)param_7 = extraout_r2_00;
        *(undefined4 *)((int)param_7 + 4) = extraout_r3_00;
      }
    }
  }
  lVar5 = __aeabi_uldivmod(param_1,param_2,param_3,param_4);
  lVar1 = lVar5 * CONCAT44(param_4,param_3);
  uVar2 = (uint)lVar1;
  uVar4 = FUN_0041c57a((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),param_5,param_6);
  uVar6 = FUN_0041c57a(param_1 - uVar2,
                       (param_2 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(param_1 < uVar2),param_5
                       ,param_6);
  uVar6 = __aeabi_uldivmod((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
  uVar4 = FUN_0041c678((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  return uVar4;
}
