// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcc3a2、FUN_ram_02e6869e，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcb9cc
// 地址：0x2dcb9cc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcb9cc(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x6d5) == '\0') {
    iVar1 = FUN_ram_02dcc3a2(*(undefined4 *)(param_1 + 0x6cc));
    return iVar1 != 0;
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Start",0x9c1,
                   "PE_ES_Start cannt be called when this is configured as decoder api.\n");
  return true;
}
