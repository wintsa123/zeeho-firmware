// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e8c4、FUN_00020dc4，使用字符串 "Unrecognized content encoding type. libcurl u…"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_0001e930
// 地址：0x1e930
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e930(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0001e8c4();
  if (iVar1 == 0) {
    return 0x1b;
  }
  FUN_00020dc4(param_1,
               "Unrecognized content encoding type. libcurl understands %s content encodings.",iVar1
              );
  (*DAT_00075874)(iVar1);
  return 0x3d;
}
