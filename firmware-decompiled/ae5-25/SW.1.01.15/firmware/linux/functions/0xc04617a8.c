// 功能：功能未能确认；可见对 disableIRQinterrupts、page_waitqueue 的调用。
// 名称：unlock_page
// 地址：0xc04617a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_page(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char in_OV;
  byte in_Q;

  uVar3 = param_1[5];
  iVar2 = uVar3 << 0x1f;
  if (iVar2 < 0) {
    param_1 = (uint *)(uVar3 - 1);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffffffe;
  uVar1 = page_waitqueue(param_1,param_2,
                         (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar3 & 2) != 0) << 2
                                      | in_OV << 1 | in_Q) << 0x1b);
  __wake_up_bit(uVar1,param_1,0);
  return;
}
