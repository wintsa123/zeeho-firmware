// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eaf0、FUN_0005953c，使用字符串 "kmgtpezy"。
// 名称：FUN_0005d318
// 地址：0x5d318
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d318(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  puVar1 = (undefined1 *)FUN_0001eaf0(param_1,param_2,&uStack_10," kmgtpezy");
  *puVar1 = 0;
  FUN_0005953c(&uStack_10);
  return;
}
