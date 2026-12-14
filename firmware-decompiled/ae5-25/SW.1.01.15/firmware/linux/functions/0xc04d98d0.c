// 功能：FAT get_block 的 bmap 路径：调用 fat_bmap 映射文件块到物理块，失败或未分配时填充边界。
// 名称：fat_get_block_bmap
// 地址：0xc04d98d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_get_block_bmap(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *in_stack_00000000;
  int in_stack_00000004;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  iVar4 = *(int *)(param_1 + 0x1c);
  uVar5 = *(uint *)(param_1 + 0x54);
  uVar3 = in_stack_00000000[6];
  if (in_stack_00000004 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04d993a);
    (*pcVar1)();
  }
  iVar2 = fat_bmap();
  if (iVar2 == 0) {
    uVar3 = uVar3 >> (uVar5 & 0xff);
    if (uStack_28 != 0 || uStack_24 != 0) {
      disableIRQinterrupts();
      *in_stack_00000000 = *in_stack_00000000 | 0x20;
      uVar5 = *(uint *)(iVar4 + 0x6c);
      in_stack_00000000[4] = uStack_28;
      in_stack_00000000[5] = uStack_24;
      in_stack_00000000[8] = uVar5;
      if (uStack_2c <= uVar3) {
        uVar3 = uStack_2c;
      }
      in_stack_00000000[6] = *(uint *)(iVar4 + 0x10);
    }
    in_stack_00000000[6] = uVar3 << *(sbyte *)(iVar4 + 0xc);
  }
  return;
}
