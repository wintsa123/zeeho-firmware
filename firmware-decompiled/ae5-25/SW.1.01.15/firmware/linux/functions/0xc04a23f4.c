// 功能：清除 inode。
// 名称：clear_inode
// 地址：0xc04a23f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_inode(int param_1)

{
  code *pcVar1;

  disableIRQinterrupts();
  if ((((*(int *)(param_1 + 0xe4) != 0) || (*(int *)(param_1 + 0xe8) != 0)) ||
      (enableIRQinterrupts(), (int *)(param_1 + 0xfc) != *(int **)(param_1 + 0xfc))) ||
     (((-1 < *(int *)(param_1 + 0x60) << 0x1a || (*(int *)(param_1 + 0x60) << 0x19 < 0)) ||
      ((int *)(param_1 + 0x98) != *(int **)(param_1 + 0x98))))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a2428);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0x60) = 0x60;
  return;
}
