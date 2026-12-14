// 功能：实现 CsrBtScMapSecOutLevel：处理相关业务逻辑；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScMapSecOutLevel
// 地址：0x188718
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00188780) */

void CsrBtScMapSecOutLevel(uint param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;

  if ((param_1 & 0x20) == 0) {
    uVar1 = 0x800;
  }
  else {
    uVar1 = 0x810;
  }
  if ((param_1 & 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 8;
  }
  if ((param_1 & 0x40) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x20;
  }
  if ((param_1 & 0x80) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x1000;
  }
  if ((param_1 & 0x100) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x8000;
  }
  *param_2 = uVar2 | uVar1 | uVar5 | uVar3 | uVar4;
  return;
}
