// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00022f9e
// 地址：0x22f9e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00022f9e(undefined4 param_1,QArrayData *param_2)

{
  QArrayData *pQVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_2 + 0xc);
  pQVar1 = (QArrayData *)FUN_00021df8(param_2);
  for (pQVar3 = param_2 + iVar2; pQVar1 != pQVar3; pQVar3 = pQVar3 + 0x10) {
    FUN_00022fd2(pQVar3 + 0xc);
    FUN_00022f08(pQVar3);
  }
  QArrayData::deallocate(param_2,0x10,4);
  return;
}
