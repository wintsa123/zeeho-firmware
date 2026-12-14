// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_easy_init、FUN_0002b3e0，操作全局量 LAB_0002b5d4_1、LAB_0002b608_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d1b0
// 地址：0x1d1b0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d1b0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = curl_easy_init();
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    return 1;
  }
  FUN_0002b3e0(param_1,param_2,&LAB_0002b5d4_1,&LAB_0002b608_1,&LAB_0001d0b4_1);
  *(int *)(*(int *)(param_1 + 0x28) + 0x7b8) = param_1;
  return 0;
}
