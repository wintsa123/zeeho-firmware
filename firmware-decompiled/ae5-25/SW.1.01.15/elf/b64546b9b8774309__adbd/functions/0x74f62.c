// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074f62
// 地址：0x74f62
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00074f62(code *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  char local_14;
  char local_13;
  byte *local_10;
  byte *local_c;

  if (param_2 != 0) {
    local_10 = param_3 + param_4;
    for (local_c = param_3; local_c != local_10; local_c = local_c + 1) {
      local_14 = "0123456789ABCDEF"[*local_c >> 4];
      local_13 = "0123456789ABCDEF"[*local_c & 0xf];
      iVar1 = (*param_1)(param_2,&local_14,2);
      if (iVar1 == 0) {
        return -1;
      }
    }
  }
  return param_4 << 1;
}
