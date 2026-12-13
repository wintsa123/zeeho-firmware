// 功能：Parameter：读取 Double。
// 名称：readDouble
// 地址：0x13ff4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readDouble(double*) */

undefined4 __thiscall Parameter::readDouble(Parameter *this,double *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(this + 0xc);
  puVar1 = (undefined4 *)(*(int *)(this + 4) + iVar2);
  uVar3 = puVar1[1];
  *(undefined4 *)param_1 = *puVar1;
  *(undefined4 *)((int)param_1 + 4) = uVar3;
  *(int *)(this + 0xc) = iVar2 + 8;
  return 0;
}
