// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d28、FUN_00022264、FUN_00021dbe、FUN_00020426，读写参数对象字段，返回处理结果。
// 名称：FUN_00020894
// 地址：0x20894
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00020894(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 0x38);
  local_1c = *(undefined4 *)(param_2 + 0x1c);
  uStack_18 = param_3;
  FUN_00021d28();
  uVar1 = FUN_00022264(iVar2 + 4,&local_1c);
  FUN_00021dbe(&local_1c);
  FUN_00020426(*(undefined4 *)(param_1 + 0x38),param_2);
  *(int *)(param_2 + 0x10) = param_1;
  *(byte *)(param_2 + 0x2c) = *(byte *)(param_2 + 0x2c) | 2;
  return uVar1;
}
