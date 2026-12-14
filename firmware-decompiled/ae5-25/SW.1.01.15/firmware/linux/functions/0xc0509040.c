// 功能：shash update：检查数据地址对齐，未对齐时按块拷贝到对齐缓冲后调用底层 update，并清理临时数据。
// 名称：crypto_shash_update
// 地址：0xc0509040
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_shash_update(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint __n;
  void *__dest;
  undefined1 auStack_30 [4];
  int iStack_2c;

  iVar3 = *(int *)(*param_1 + 0x60);
  uVar2 = *(uint *)(iVar3 + 0x1c);
  if (((uint)param_2 & uVar2) == 0) {
    iVar3 = (**(code **)(iVar3 + -0x7c))();
    return iVar3;
  }
  uVar4 = (uVar2 & ~(uint)param_2) + 1;
  __n = uVar4;
  if (param_3 <= uVar4) {
    __n = param_3;
  }
  __dest = (void *)((uint)(auStack_30 + (uVar2 - ((uVar2 & 0xfffffff8) + uVar4 + 7 & 0xfffffff8))) &
                   ~uVar2);
  mmiocpy(__dest,param_2,__n);
  iVar1 = (**(code **)(iVar3 + -0x7c))(param_1,__dest,__n);
  if (__n != 0) {
    iStack_2c = iVar1;
    __memzero(__dest,__n);
    iVar1 = iStack_2c;
  }
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar3 + -0x7c))(param_1,(int)param_2 + __n,param_3 - __n);
  }
  return iVar1;
}
