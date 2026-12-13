// 功能：功能未能确认；函数体调用了 FUN_002252d8。
// 名称：CombineCRC64
// 地址：0x16f230
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CombineCRC64(unsigned long long, unsigned long long, unsigned long long) */

undefined8 AlibabaCloud::OSS::CombineCRC64(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined8 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = (undefined4)param_2;
  uStack_14 = (undefined4)(param_2 >> 0x20);
  local_10 = (undefined4)param_1;
  uStack_c = (undefined4)(param_1 >> 0x20);
  uVar1 = FUN_002252d8(local_10,uStack_c,local_18,uStack_14,param_3);
  return uVar1;
}
