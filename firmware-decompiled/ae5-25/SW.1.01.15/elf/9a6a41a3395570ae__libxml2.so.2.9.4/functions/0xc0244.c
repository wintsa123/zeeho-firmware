// 功能：功能未能确认；可见对 xmlOutputBufferWrite、xmlOutputBufferWriteString 的调用。
// 名称：FUN_000c0244
// 地址：0xc0244
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c0244(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x28) == 2) {
    FUN_000bfa9c();
  }
  else {
    xmlOutputBufferWrite(iVar1,1,&DAT_000cfb60);
  }
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(iVar1);
    xmlOutputBufferWrite(iVar1,1,":");
  }
  xmlOutputBufferWriteString(iVar1,*(undefined4 *)(param_2 + 8));
  xmlOutputBufferWrite(iVar1,2,&DAT_000d1c20);
  FUN_000c01d0(iVar1 + 0x10,param_2);
  xmlOutputBufferWrite(iVar1,1,&DAT_000e1748,param_4);
  return;
}
