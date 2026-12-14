// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6，操作全局量 DAT_0003e5a8、DAT_0003e5a0，返回处理结果。
// 名称：FUN_00027e44
// 地址：0x27e44
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

bool FUN_00027e44(uint param_1)

{
  bool bVar1;
  bool bVar2;

  FUN_0000a172(&DAT_0003e5a8);
  bVar2 = DAT_0003e5a0 <= param_1;
  bVar1 = param_1 < DAT_0003e5a4;
  FUN_0000a2b6(&DAT_0003e5a8);
  return bVar2 && bVar1;
}
