// 功能：功能未能确认；可见对 QRspec_getDataLength、QRspec_getECCLength 的调用。
// 名称：QRspec_getEccSpec
// 地址：0x41ea9bc0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRspec_getEccSpec(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = (param_2 + param_1 * 4) * 8;
  iVar4 = *(int *)(&DAT_41eb2a40 + iVar5);
  iVar5 = *(int *)(&DAT_41eb2a44 + iVar5);
  uVar1 = QRspec_getDataLength();
  uVar2 = QRspec_getECCLength(param_1,param_2);
  *param_3 = iVar4;
  if (iVar5 == 0) {
    iVar5 = __aeabi_idiv(uVar1,iVar4);
    param_3[1] = iVar5;
    iVar5 = __aeabi_idiv(uVar2,iVar4);
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[2] = iVar5;
  }
  else {
    iVar3 = __aeabi_idiv(uVar1,iVar4 + iVar5);
    param_3[1] = iVar3;
    iVar4 = __aeabi_idiv(uVar2,iVar4 + iVar5);
    param_3[4] = iVar3 + 1;
    param_3[2] = iVar4;
    param_3[3] = iVar5;
  }
  return;
}
