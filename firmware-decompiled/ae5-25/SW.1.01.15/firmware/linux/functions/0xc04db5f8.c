// 功能：按 i_pos 查找已缓存的 FAT inode：加锁遍历 inode 哈希桶，命中后 igrab 返回。
// 名称：fat_iget
// 地址：0xc04db5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_iget(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(*(int *)(param_1 + 600) + 0xbc + ((uint)(param_3 * 0x61c88647) >> 0x18) * 4);
  while( true ) {
    if ((piVar3 == (int *)0x0) || (piVar3 == (int *)0x30)) {
      return 0;
    }
    if (piVar3[0xf] != param_1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04db648);
      (*pcVar1)();
    }
    if ((piVar3[-1] == param_4 && piVar3[-2] == param_3) && (iVar2 = igrab(piVar3 + 8), iVar2 != 0))
    break;
    piVar3 = (int *)*piVar3;
  }
  return iVar2;
}
