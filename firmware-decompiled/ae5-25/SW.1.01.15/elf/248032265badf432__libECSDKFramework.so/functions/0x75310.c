// 功能：Value：初始化 Basic。
// 名称：initBasic
// 地址：0x75310
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,Value param_2,byte param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  void *local_1c [2];

  this[8] = param_2;
  local_1c[0] = (void *)0x0;
  this[9] = (Value)((byte)this[9] & 0xfe | param_3 & 1);
  Comments::operator=((Comments *)(this + 0xc),(Comments *)local_1c);
  pvVar2 = local_1c[0];
  if (local_1c[0] != (void *)0x0) {
    pvVar4 = (void *)((int)local_1c[0] + 0x48);
    pvVar3 = (void *)((int)local_1c[0] + 0x38);
    do {
      while( true ) {
        puVar1 = (undefined4 *)((int)pvVar3 + -8);
        pvVar4 = (void *)((int)pvVar4 + -0x18);
        bVar5 = (void *)*puVar1 == pvVar3;
        pvVar3 = (void *)((int)pvVar3 + -0x18);
        if (bVar5) break;
        operator_delete((void *)*puVar1);
        if (pvVar2 == pvVar4) {
          operator_delete(pvVar2);
          goto LAB_00075358;
        }
      }
    } while (pvVar2 != pvVar4);
    operator_delete(pvVar2);
  }
LAB_00075358:
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
