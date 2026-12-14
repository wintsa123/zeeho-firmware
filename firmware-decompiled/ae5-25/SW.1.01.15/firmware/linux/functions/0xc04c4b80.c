// 功能：auxv_read：读 /proc/pid/auxv；file->private_data 为 mm，从 mm->saved_auxv 起按 4 字节遍历至结尾零项，用 simple_read_from_buffer 将 auxv 条目拷贝到用户缓冲。
// 名称：auxv_read
// 地址：0xc04c4b80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 auxv_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  uVar1 = 0;
  if (iVar3 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 2;
    } while (*(int *)(iVar3 + 0x94 + iVar2 * 4) != 0);
    uVar1 = simple_read_from_buffer(param_2,param_3,param_4,iVar3 + 0x9c,iVar2 * 4);
  }
  return uVar1;
}
