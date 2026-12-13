// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：Create
// 地址：0x43740
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_, true>::Create(void const*) */

undefined4 * QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0x30);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = 0;
    puVar1[1] = uVar2;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = uVar2;
    puVar1[6] = 0;
    puVar1[7] = uVar2;
    puVar1[8] = 0;
    puVar1[9] = uVar2;
    puVar1[10] = 0;
    puVar1[0xb] = uVar2;
  }
  else {
    puVar1 = operator_new(0x30);
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    uVar3 = *(undefined4 *)((int)param_1 + 8);
    uVar4 = *(undefined4 *)((int)param_1 + 0xc);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x14);
    uVar3 = *(undefined4 *)((int)param_1 + 0x18);
    uVar4 = *(undefined4 *)((int)param_1 + 0x1c);
    puVar1[4] = *(undefined4 *)((int)param_1 + 0x10);
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x24);
    uVar3 = *(undefined4 *)((int)param_1 + 0x28);
    uVar4 = *(undefined4 *)((int)param_1 + 0x2c);
    puVar1[8] = *(undefined4 *)((int)param_1 + 0x20);
    puVar1[9] = uVar2;
    puVar1[10] = uVar3;
    puVar1[0xb] = uVar4;
  }
  return puVar1;
}
