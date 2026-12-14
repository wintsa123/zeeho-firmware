// 功能：把整数 LUN 编号编码为 8 字节 SCSI LUN 结构。
// 名称：int_to_scsilun
// 地址：0xc059b434
// 组件：Linux
// 反编译器：Ghidra 12.2

void int_to_scsilun(uint param_1,uint param_2,int param_3)

{
  int iVar1;

  __memzero(param_3,8);
  iVar1 = 0;
  do {
    *(char *)(param_3 + iVar1 * 2) = (char)(param_1 >> 8);
    *(char *)(param_3 + 1 + iVar1 * 2) = (char)param_1;
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 0x10 | param_2 << 0x10;
    param_2 = param_2 >> 0x10;
  } while (iVar1 != 4);
  return;
}
