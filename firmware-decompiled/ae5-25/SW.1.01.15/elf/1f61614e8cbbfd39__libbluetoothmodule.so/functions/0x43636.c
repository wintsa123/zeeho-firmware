// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0x43636
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_, true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_,true>::Construct
                 (void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 != (void *)0x0) {
    uVar1 = *(undefined4 *)((int)param_2 + 4);
    uVar2 = *(undefined4 *)((int)param_2 + 8);
    uVar3 = *(undefined4 *)((int)param_2 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((int)param_1 + 4) = uVar1;
    *(undefined4 *)((int)param_1 + 8) = uVar2;
    *(undefined4 *)((int)param_1 + 0xc) = uVar3;
    uVar1 = *(undefined4 *)((int)param_2 + 0x14);
    uVar2 = *(undefined4 *)((int)param_2 + 0x18);
    uVar3 = *(undefined4 *)((int)param_2 + 0x1c);
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x14) = uVar1;
    *(undefined4 *)((int)param_1 + 0x18) = uVar2;
    *(undefined4 *)((int)param_1 + 0x1c) = uVar3;
    uVar1 = *(undefined4 *)((int)param_2 + 0x24);
    uVar2 = *(undefined4 *)((int)param_2 + 0x28);
    uVar3 = *(undefined4 *)((int)param_2 + 0x2c);
    *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)param_2 + 0x20);
    *(undefined4 *)((int)param_1 + 0x24) = uVar1;
    *(undefined4 *)((int)param_1 + 0x28) = uVar2;
    *(undefined4 *)((int)param_1 + 0x2c) = uVar3;
  }
  return param_1;
}
