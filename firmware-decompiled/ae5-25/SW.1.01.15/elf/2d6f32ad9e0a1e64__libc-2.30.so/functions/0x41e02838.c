// 功能：实现 sync_file_range：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sync_file_range
// 地址：0x41e02838
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sync_file_range(int __fd,__off64_t __offset,__off64_t __count,uint __flags)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar4 = (undefined4)((ulonglong)__offset >> 0x20);
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar5 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10(__fd,__flags,(int)__offset,uVar4);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar5) = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_41dc335c();
  uVar2 = FUN_41d88d10(__fd,__flags,(int)__offset,uVar4);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar5) = iVar1;
  }
  FUN_41dc33cc(uVar3);
  return uVar2;
}
