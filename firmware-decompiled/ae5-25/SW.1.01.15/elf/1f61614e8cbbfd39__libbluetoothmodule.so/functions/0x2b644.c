// 功能：BlueToothModule：初始化 PhoneBookData。
// 名称：initPhoneBookData
// 地址：0x2b644
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::initPhoneBookData() */

void * __thiscall BlueToothModule::initPhoneBookData(BlueToothModule *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;

  *(undefined4 *)(this + 0x78) = 500;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 0x74) = puVar1;
  *puVar1 = 0;
  if (*(uint *)(this + 0x78) < 0x6d3a07) {
    pvVar2 = operator_new__(*(uint *)(this + 0x78) * 300);
    iVar4 = *(int *)(this + 0x74);
    iVar3 = *(int *)(this + 0x78);
    puVar1[1] = pvVar2;
    pvVar2 = memset(*(void **)(iVar4 + 4),0,iVar3 * 300);
    return pvVar2;
  }
  __cxa_throw_bad_array_new_length();
  return (void *)0x0;
}
