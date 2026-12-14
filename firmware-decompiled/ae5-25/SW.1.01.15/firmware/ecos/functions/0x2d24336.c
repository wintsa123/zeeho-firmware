// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d242bc、FUN_ram_02d242f8、FUN_ram_02e6ac52，使用字符串 "[DOV]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d24336
// 地址：0x2d24336
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24336(undefined2 *param_1)

{
  if ((undefined *)*param_1 == &bg_region) {
    FUN_ram_02d242bc();
  }
  else if ((undefined *)*param_1 == (undefined *)0x102) {
    FUN_ram_02d242f8();
  }
  else {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6ac52("unhandle dov ipc eCMDType =%d\n",*param_1);
  }
  return 0;
}
