// 功能：功能未能确认；可见对 vm_mmap_pgoff、fget 的调用。
// 名称：sys_mmap_pgoff
// 地址：0xc047e9fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_mmap_pgoff(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;

  if ((int)(param_4 << 0x1a) < 0) {
    if ((param_4 & 0x40000) == 0) {
      uVar1 = vm_mmap_pgoff(0,param_1,param_2,param_3);
      return uVar1;
    }
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = fget(param_5);
    if (iVar2 == 0) {
      uVar1 = 0xfffffff7;
    }
    else {
      if ((int)(param_4 << 0xd) < 0) {
        uVar1 = 0xffffffea;
      }
      else {
        uVar1 = vm_mmap_pgoff(iVar2,param_1,param_2,param_3,param_4 & 0xffffe7ff,param_6);
      }
      fput(iVar2);
    }
  }
  return uVar1;
}
