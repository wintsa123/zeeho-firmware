// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_mvaprintf、FUN_00042e54，操作全局量 DAT_00075874，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036850
// 地址：0x36850
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00036850(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = curl_mvaprintf(param_2);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar2 = FUN_00042e54(*param_1,iVar1);
  if (iVar2 == 0) {
    (*DAT_00075874)(iVar1);
    return 0x1b;
  }
  *param_1 = iVar2;
  return 0;
}
