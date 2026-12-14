// 功能：overlay 目录打开：分配目录文件私有结构，选择真实路径打开底层目录，记录真实 file 与路径类型标志（upper/merge），打开失败则释放私有结构返回错误。
// 名称：ovl_dir_open
// 地址：0xc04eb80c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ovl_dir_open(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [12];

  puVar1 = (undefined1 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar2 = ovl_path_real(*(undefined4 *)(param_2 + 0xc),auStack_20);
    uVar3 = ovl_path_open(auStack_20,*(undefined4 *)(param_2 + 0x1c));
    if (uVar3 < 0xfffff001) {
      *(uint *)(puVar1 + 0xc) = uVar3;
      uVar3 = 0;
      *(undefined1 **)(param_2 + 0x78) = puVar1;
      *puVar1 = (char)(((uVar2 ^ 4) & 7) >> 2);
      puVar1[1] = (char)((uVar2 & 3) >> 1);
    }
    else {
      kfree(puVar1);
    }
  }
  return uVar3;
}
