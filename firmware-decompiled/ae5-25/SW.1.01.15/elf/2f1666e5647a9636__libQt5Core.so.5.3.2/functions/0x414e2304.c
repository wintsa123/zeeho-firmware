// 功能：功能未能确认；可见对 qAllocMore、__aeabi_idiv 的调用。
// 名称：allocate
// 地址：0x414e2304
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QArrayData::allocate(unsigned int, unsigned int, unsigned int,
   QFlags<QArrayData::AllocationOption>) */

uint * QArrayData::allocate(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;

  if ((int)(param_4 << 0x1d) < 0) {
    iVar3 = 0x10;
  }
  else {
    if (param_3 == 0) {
      if ((int)(param_4 << 0x1e) < 0) {
        return (uint *)&DAT_415e07f8;
      }
      return (uint *)&DAT_415e07e8;
    }
    iVar3 = param_2 + 0xc;
  }
  if ((int)(param_4 << 0x1c) < 0) {
    uVar1 = qAllocMore(param_1 * param_3,iVar3);
    param_3 = __aeabi_idiv(uVar1,param_1);
  }
  puVar2 = malloc(param_1 * param_3 + iVar3);
  if (puVar2 != (uint *)0x0) {
    puVar2[2] = param_3 & 0x7fffffff | param_4 << 0x1f;
    *puVar2 = (uint)((param_4 & 2) == 0);
    puVar2[1] = 0;
    puVar2[3] = (param_2 + 0xf + (int)puVar2 & -param_2) - (int)puVar2;
  }
  return puVar2;
}
