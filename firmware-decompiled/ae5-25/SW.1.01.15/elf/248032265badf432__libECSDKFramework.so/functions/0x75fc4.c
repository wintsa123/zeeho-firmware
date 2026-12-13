// 功能：析构 Value 对象。
// 名称：~Value
// 地址：0x75fc4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::~Value() */

Value * __thiscall Json::Value::~Value(Value *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  releasePayload(this);
  pvVar4 = *(void **)(this + 0xc);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (pvVar4 != (void *)0x0) {
    pvVar3 = (void *)((int)pvVar4 + 0x48);
    pvVar2 = (void *)((int)pvVar4 + 0x38);
    do {
      while( true ) {
        puVar1 = (undefined4 *)((int)pvVar2 + -8);
        pvVar3 = (void *)((int)pvVar3 + -0x18);
        bVar5 = (void *)*puVar1 == pvVar2;
        pvVar2 = (void *)((int)pvVar2 + -0x18);
        if (bVar5) break;
        operator_delete((void *)*puVar1);
        if (pvVar4 == pvVar3) {
          operator_delete(pvVar4);
          return this;
        }
      }
    } while (pvVar4 != pvVar3);
    operator_delete(pvVar4);
  }
  return this;
}
