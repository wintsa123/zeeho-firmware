// 功能：实现 entry：处理相关业务逻辑；调用 FUN_0000d7ac，操作全局量 DAT_00039eb8、DAT_00039e9c。
// 名称：entry
// 地址：0x8904
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void processEntry entry(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack00000000;
  undefined *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;

  local_18 = &DAT_00039eb8;
  local_14 = &DAT_00039e9c;
  local_10 = &DAT_00039e94;
  local_c = &DAT_00039eb0;
  FUN_0000d7ac(&param_2,0,FUN_00008bc0,&local_18);
  return;
}
