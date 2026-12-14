// 功能：实现 deserialization：中止执行流程或报告断言失败；调用 service_framework::IPCBoolArray::deserialization、malloc、__assert_fail，使用字符串 "value!=NULL"，根据条件分支处理，包含循环遍历。
// 名称：deserialization
// 地址：0x16930
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBoolArray::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCBoolArray::deserialization(IPCBoolArray *this,Deserialization *param_1)

{
  size_t __size;
  void *pvVar1;
  int iVar2;
  int iVar3;

  __size = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(size_t *)(this + 8) = __size;
  if (0 < (int)__size) {
    pvVar1 = malloc(__size);
    *(void **)(this + 4) = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("value!=NULL","protocol/IPCClass.cpp",0x49,
                    "virtual void service_framework::IPCBoolArray::deserialization(service_framework::Deserialization&)"
                   );
    }
    iVar3 = 0;
    do {
      iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
      *(bool *)(*(int *)(this + 4) + iVar3) = iVar2 != 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 8));
  }
  return;
}
