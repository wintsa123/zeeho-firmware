// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy，使用字符串 "PreA"，读写参数对象字段。
// 名称：FUN_00054f74
// 地址：0x54f74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00054f74(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5,undefined4 *param_6)

{
  undefined4 uVar1;

  *param_6 = 0;
  builtin_strncpy((char *)(param_6 + 1),"PreA",4);
  builtin_strncpy((char *)(param_6 + 4),"l Br",4);
  builtin_strncpy((char *)(param_6 + 5),"idge",4);
  builtin_strncpy((char *)(param_6 + 2),"lloc",4);
  builtin_strncpy((char *)(param_6 + 3)," Poo",4);
  *(char *)(param_6 + 6) = '\0';
  uVar1 = *(undefined4 *)(*(int *)(param_5 + 8) + 8);
  *param_3 = *(undefined4 *)(*(int *)(param_5 + 8) + 4);
  param_3[1] = uVar1;
  return 0;
}
