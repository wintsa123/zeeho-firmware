// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000f6fd0、DAT_000f6fd4，根据条件分支处理，读写参数对象字段，使用常量 0x50381、0x50c3d、0x50499。
// 名称：FUN_00050734
// 地址：0x50734
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00050734(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = DAT_000f6fd0;
  if (DAT_000f6fd0 < 0xf) {
    iVar1 = DAT_000f6fd0 * 0x10;
    iVar3 = DAT_000f6fd0 + 1;
    *(undefined4 *)(&DAT_000f6fd4 + iVar1) = 0x50381;
    DAT_000f6fd0 = iVar3;
    *(undefined1 **)(&DAT_000f6fd8 + iVar1) = &LAB_00050d08_1;
    *(undefined1 **)(&DAT_000f6fdc + iVar1) = &LAB_00050cbc_1;
    *(undefined4 *)(&DAT_000f6fe0 + iVar1) = 0x50c3d;
    if (iVar3 != 0xf) {
      iVar3 = iVar3 * 0x10;
      DAT_000f6fd0 = iVar2 + 2;
      *(undefined4 *)(&DAT_000f6fd4 + iVar3) = 0x50499;
      *(undefined1 **)(&DAT_000f6fd8 + iVar3) = &LAB_0005202c_1;
      *(undefined1 **)(&DAT_000f6fdc + iVar3) = &LAB_00051028_1;
      *(undefined1 **)(&DAT_000f6fe0 + iVar3) = &LAB_0005214c_1;
    }
  }
  DAT_000f70c4 = 1;
  return;
}
