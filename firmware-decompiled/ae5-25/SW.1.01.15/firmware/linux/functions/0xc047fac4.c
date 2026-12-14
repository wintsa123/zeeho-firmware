// 功能：brk 调用包装：获取 mmap_sem 写锁，检查新 brk 不越界，调用 do_brk 调整堆 VMA，返回新地址或错误码并释放锁。
// 名称：vm_brk
// 地址：0xc047fac4
// 组件：Linux
// 反编译器：Ghidra 12.2

int vm_brk(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  uVar2 = param_2 + 0xfff & 0xfffff000;
  if (uVar2 < param_2) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = 0;
    if (uVar2 != 0) {
      iVar3 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x178);
      iVar5 = iVar3 + 0x38;
      iVar1 = down_write_killable(iVar5);
      if (iVar1 == 0) {
        iVar1 = do_brk(param_1,uVar2);
        uVar4 = (*(uint *)(iVar3 + 0x6c) & 0x3fff) >> 0xd;
        if (iVar1 != 0) {
          uVar4 = 0;
        }
        up_write(iVar5);
        if (uVar4 != 0) {
          __mm_populate(param_1,uVar2,1);
          return iVar1;
        }
      }
      else {
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}
