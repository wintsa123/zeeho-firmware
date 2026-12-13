// 功能：功能未能确认；可见对 xmlOutputBufferWrite、xmlOutputBufferWriteString 的调用。
// 名称：FUN_000a3328
// 地址：0xa3328
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a3328(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_2 == 0) || (iVar1 = *(int *)(param_1 + 0x18), iVar1 == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x28) == 2) {
    FUN_000a2a80();
  }
  else {
    xmlOutputBufferWrite(iVar1,1,&DAT_000c0c2f);
  }
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
    xmlOutputBufferWriteString(iVar1);
    xmlOutputBufferWrite(iVar1,1,&DAT_000b1476);
  }
  xmlOutputBufferWriteString(iVar1,*(undefined4 *)(param_2 + 8));
  xmlOutputBufferWrite(iVar1,2,&DAT_000c1d2a);
  FUN_000a32bc(iVar1 + 0x10,param_2);
  xmlOutputBufferWrite(iVar1,1,&DAT_000af805,param_4);
  return;
}
