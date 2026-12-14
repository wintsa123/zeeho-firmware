// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00015c75，读写参数对象字段，使用常量 0x15ff5。
// 名称：FUN_00016238
// 地址：0x16238
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_00016238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0x2c,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *puVar1 = 0x15ff5;
  puVar1[2] = &DAT_00015c75;
  return;
}
