// 功能：实现 WaitForDataWithTimeout：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer_Real::WaitForDataWithTimeout、__aeabi_uldivmod，读写参数对象字段，返回处理结果。
// 名称：WaitForDataWithTimeout
// 地址：0x6bff4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::WaitForDataWithTimeout(unsigned long long, unsigned long long) */

void DirectFB::IDataBuffer_Real::WaitForDataWithTimeout(ulonglong param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar2 = *(int *)((int)param_1 + 8);
  __aeabi_uldivmod(in_stack_00000000,in_stack_00000004,1000,0);
  uVar1 = __aeabi_uldivmod(in_stack_00000000,in_stack_00000004,1000,0);
                    /* WARNING: Could not recover jumptable at 0x0006c032. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x2c))(iVar2,(int)param_2,uVar1,extraout_r2);
  return;
}
