// 功能：实现 allocate：初始化、分配或创建对象并建立所需关联；调用 QArrayData::allocate、qAllocMore、__aeabi_idiv、malloc，操作全局量 DAT_415e07f8、DAT_415e07e8，根据条件分支处理，读写参数对象字段。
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
