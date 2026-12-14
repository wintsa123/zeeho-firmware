// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cd94、FUN_0004a944、FUN_0004fc80、FUN_0004cc70，读写参数对象字段。
// 名称：FUN_00094d5e
// 地址：0x94d5e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094d5e(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0004cd94(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 4));
  FUN_0004a944();
  FUN_0004a944(param_3);
  FUN_0004fc80(uVar1);
  FUN_0004cc70(*(undefined4 *)(param_1 + 0x20),param_2);
  return;
}
