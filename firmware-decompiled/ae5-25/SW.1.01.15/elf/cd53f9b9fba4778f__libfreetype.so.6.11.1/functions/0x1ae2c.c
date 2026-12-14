// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_glyphslot_free_bitmap、FT_GlyphLoader_Done、ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ae2c
// 地址：0x1ae2c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001ae2c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x60);
  uVar2 = puVar1[2];
  if (*(code **)(puVar1[3] + 0x44) != (code *)0x0) {
    (**(code **)(puVar1[3] + 0x44))();
  }
  ft_glyphslot_free_bitmap(param_1);
  if (*(undefined4 **)(param_1 + 0x9c) != (undefined4 *)0x0) {
    if ((*(uint *)*puVar1 & 0x200) == 0) {
      FT_GlyphLoader_Done(**(undefined4 **)(param_1 + 0x9c));
      **(undefined4 **)(param_1 + 0x9c) = 0;
      ft_mem_free(uVar2);
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    else {
      ft_mem_free(uVar2);
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  return;
}
