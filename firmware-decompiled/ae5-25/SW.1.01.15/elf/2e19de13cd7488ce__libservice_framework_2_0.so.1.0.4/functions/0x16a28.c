// 功能：实现 deserialization：中止执行流程或报告断言失败；调用 service_framework::IPCUCharArray::deserialization、malloc、__assert_fail，使用字符串 "value!=NULL"，根据条件分支处理，读写参数对象字段。
// 名称：deserialization
// 地址：0x16a28
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUCharArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCUCharArray::deserialization(IPCUCharArray *this,Deserialization *param_1)

{
  size_t __size;
  void *pvVar1;

  __size = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(size_t *)(this + 8) = __size;
  if ((int)__size < 1) {
    return;
  }
  pvVar1 = malloc(__size);
  *(void **)(this + 4) = pvVar1;
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value!=NULL","protocol/IPCClass.cpp",0xea,
                  "virtual void service_framework::IPCUCharArray::deserialization(service_framework::Deserialization&)"
                 );
  }
                    /* WARNING: Could not recover jumptable at 0x00016a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))(param_1,pvVar1,__size);
  return;
}
