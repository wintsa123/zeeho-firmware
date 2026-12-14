// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0、FUN_00020e30，使用字符串 "%s"，并访问全局量 UNK_0005b554，根据条件分支处理。
// 名称：FUN_00026668
// 地址：0x26668
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00026668(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((*(uint *)(param_2 + 0x1b0) & 0x21000) == 0x1000) {
    *(byte *)(param_2 + 0x1b2) = *(byte *)(param_2 + 0x1b2) | 2;
  }
  iVar1 = (int)((*(byte *)(param_2 + 0x1b2) ^ 2) << 0x1e) >> 0x1f;
  iVar2 = FUN_0003cdc0(param_1,param_2 + 0x248,"%s",&UNK_0005b554 + iVar1 * -5,param_4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    *(int *)(param_2 + 0x2d0) = -iVar1;
    *(undefined1 *)(iVar2 + 0x2de) = 0x1e;
    FUN_00020e30(param_1,"Connect data stream passively");
    return 0;
  }
  return iVar2;
}
