// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e2aca8
// 地址：0x41e2aca8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e2aca8(short *param_1,short *param_2)

{
  int iVar1;

  if ((3 < (ushort)(*param_1 - 5U)) || (3 < (ushort)(*param_2 - 5U))) {
    return false;
  }
  if (((char)param_1[0x14] == '\0') || ((char)param_2[0x14] == '\0')) {
    iVar1 = strncmp((char *)(param_1 + 4),(char *)(param_2 + 4),0x20);
    return iVar1 == 0;
  }
  iVar1 = strncmp((char *)(param_1 + 0x14),(char *)(param_2 + 0x14),4);
  return iVar1 == 0;
}
