// 功能：功能未能确认；函数体调用了 FUN_00225248。
// 名称：ComputeCRC64
// 地址：0x16f208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ComputeCRC64(unsigned long long, void*, unsigned int) */

undefined8 __thiscall
AlibabaCloud::OSS::ComputeCRC64(OSS *this,ulonglong param_1,void *param_2,uint param_3)

{
  undefined4 in_r1;
  undefined8 uVar1;

  uVar1 = FUN_00225248(this,in_r1,(int)param_1,(int)(param_1 >> 0x20));
  return uVar1;
}
