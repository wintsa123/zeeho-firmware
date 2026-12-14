// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ecc0、FUN_ram_02e6869e，使用字符串 "[CDDA_RIP]Close File Error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7bd24
// 地址：0x2d7bd24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bd24(int *param_1)

{
  int iVar1;

  if (*param_1 < 0) {
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02e6ecc0(*param_1);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[CDDA_RIP]Close File Error!\n");
    return 0xfffffff2;
  }
  *param_1 = -1;
  return 0;
}
