// 功能：功能未能确认；可见对 PutResourceRecordTTLWithLimit 的调用。
// 名称：putDeletionRecord
// 地址：0x1540c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void putDeletionRecord(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;

  uVar1 = *(undefined2 *)(param_3 + 4);
  *(undefined2 *)(param_3 + 4) = 0xfe;
  PutResourceRecordTTLWithLimit(param_1,param_2,param_1 + 8,param_3,0,param_1 + 0x22f8);
  *(undefined2 *)(param_3 + 4) = uVar1;
  return;
}
