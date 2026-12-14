// 功能：释放带私有数据的 seq_file：先 kfree seq->private 并置空，再释放 seq 缓冲区和 seq_file 本体
// 名称：seq_release_private
// 地址：0xc04a855c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_release_private(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x78);
  kfree(*(undefined4 *)(iVar2 + 0x48));
  *(undefined4 *)(iVar2 + 0x48) = 0;
  puVar1 = *(undefined4 **)(param_2 + 0x78);
  kvfree(*puVar1);
  kfree(puVar1);
  return 0;
}
