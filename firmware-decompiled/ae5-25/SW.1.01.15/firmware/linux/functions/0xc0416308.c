// 功能：功能未能确认；可见对 down_read、find_vma 的调用。
// 名称：sp_user_va_to_pa
// 地址：0xc0416308
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sp_user_va_to_pa(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  iVar2 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x178);
  down_read(iVar2 + 0x38);
  iVar1 = find_vma(iVar2,param_1);
  if (iVar1 == 0) {
    printk(&DAT_c074aa1c,param_1);
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x24) + (param_1 >> 0x15) * 8);
    if (uVar3 == 0) {
      printk(&DAT_c074aa40);
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 & 0xfffff000) + 0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4);
      if (uVar3 == 0) {
        printk(&DAT_c074aa58);
        uVar3 = 0;
      }
      else if ((uVar3 & 1) == 0) {
        printk(&DAT_c074aa70);
        uVar3 = 0;
      }
      else {
        uVar3 = param_1 & 0xfff | uVar3 & 0xfffff000;
      }
    }
  }
  up_read(iVar2 + 0x38);
  return uVar3;
}
