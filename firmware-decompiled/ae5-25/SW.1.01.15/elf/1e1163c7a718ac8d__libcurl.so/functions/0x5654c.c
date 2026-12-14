// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e3c，操作全局量 DAT_00076d34、DAT_00074dbc，根据条件分支处理，返回处理结果。
// 名称：FUN_0005654c
// 地址：0x5654c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005654c(void)

{
  if ((DAT_00076d34 == (undefined4 *)&DAT_00074dbc) && (DAT_00076d38 != 0)) {
    FUN_00055e3c();
    return *DAT_00076d34;
  }
  return *DAT_00076d34;
}
