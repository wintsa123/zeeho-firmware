// 功能：加载 elf_phdrs。
// 名称：load_elf_phdrs
// 地址：0xc04c0b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int load_elf_phdrs(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  if (*(short *)(param_1 + 0x2a) == 0x20) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x2c);
    if (((uVar2 - 1 < 0x800) && (iVar4 = uVar2 * 0x20, uVar2 < 0x81)) &&
       (uVar5 = __kmalloc(iVar4,0x24000c0), iVar3 = (int)uVar5, iVar3 != 0)) {
      iVar1 = kernel_read(param_2,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_1 + 0x1c),0,
                          iVar3,iVar4);
      if (iVar4 == iVar1) {
        return iVar3;
      }
      goto LAB_c04c0b66;
    }
  }
  iVar3 = 0;
LAB_c04c0b66:
  kfree(iVar3);
  return 0;
}
