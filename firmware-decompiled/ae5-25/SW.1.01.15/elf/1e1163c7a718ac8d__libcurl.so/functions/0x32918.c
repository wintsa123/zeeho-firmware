// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_msnprintf，操作全局量 DAT_0005c578，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032918
// 地址：0x32918
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00032918(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = (undefined1 *)(param_2 + -1);
  iVar1 = 0x41;
  do {
    puVar3 = puVar3 + 1;
    iVar2 = iVar1 + -2;
    curl_msnprintf((param_1 + 0x41) - iVar1,iVar1,&DAT_0005c578,*puVar3,param_4);
    iVar1 = iVar2;
  } while (iVar2 != 1);
  return;
}
