// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Get]slFirstPTS:%lld "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcd3b6
// 地址：0x2dcd3b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02dcd3b6(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x28);
  FUN_ram_02e6869e("[Get]slFirstPTS:%lld\n",param_2,*(undefined4 *)(iVar1 + 0x390),
                   *(undefined4 *)(iVar1 + 0x394));
  return *(undefined8 *)(iVar1 + 0x390);
}
