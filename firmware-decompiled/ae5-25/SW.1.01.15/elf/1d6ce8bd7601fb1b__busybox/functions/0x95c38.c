// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba80、FUN_000976be、FUN_0009d99a，读写参数对象字段，返回处理结果。
// 名称：FUN_00095c38
// 地址：0x95c38
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00095c38(undefined1 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_0008ba80(param_2,0xff,param_3,param_4,param_4);
  puVar2 = (undefined1 *)FUN_000976be(iVar1 + param_3 + 2);
  *puVar2 = param_1;
  puVar2[1] = (char)(iVar1 + param_3);
  FUN_0009d99a(puVar2 + param_3 + 2,param_2,iVar1);
  return puVar2;
}
