// 功能：Comments：执行赋值操作。
// 名称：operator=
// 地址：0x75228
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::TEMPNAMEPLACEHOLDERVALUE(Json::Value::Comments&&) */

Comments * __thiscall Json::Value::Comments::operator=(Comments *this,Comments *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  pvVar4 = *(void **)this;
  *(undefined4 *)this = uVar1;
  if (pvVar4 != (void *)0x0) {
    pvVar3 = (void *)((int)pvVar4 + 0x48);
    pvVar2 = (void *)((int)pvVar4 + 0x38);
    do {
      while( true ) {
        pvVar3 = (void *)((int)pvVar3 + -0x18);
        if (*(void **)((int)pvVar2 + -8) == pvVar2) break;
        operator_delete(*(void **)((int)pvVar2 + -8));
        pvVar2 = (void *)((int)pvVar2 + -0x18);
        if (pvVar4 == pvVar3) {
          operator_delete(pvVar4);
          return this;
        }
      }
      pvVar2 = (void *)((int)pvVar2 + -0x18);
    } while (pvVar4 != pvVar3);
    operator_delete(pvVar4);
  }
  return this;
}
