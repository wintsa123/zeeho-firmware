// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f714、FUN_0002d488、memcpy，操作全局量 LAB_0002f7ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f774
// 地址：0x2f774
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f774(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2d90) != '\0') {
    FUN_0002f714();
  }
  *(undefined4 *)(param_1 + 0x2dd8) = param_2;
  *(undefined4 *)(param_1 + 0x2dc8) = param_2;
  *(undefined4 *)(param_1 + 0x2ddc) = param_3;
  *(undefined4 *)(param_1 + 0x2dcc) = param_3;
  *(undefined1 *)(param_1 + 0x2d93) = 1;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = *(int *)(param_1 + 0x2d9c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2d9c);
    if (*(char *)(iVar1 + 5) == '\0') goto LAB_0002f7ba;
  }
  FUN_0002d488(param_1 + 8,*(undefined4 *)(param_1 + 0x2d94),*(undefined4 *)(param_1 + 0x2d98),iVar1
               ,*(undefined4 *)(param_1 + 0x2da0),0);
LAB_0002f7ba:
  memcpy((void *)(param_1 + 0xf24),(void *)(param_1 + 8),0xf1c);
  return;
}
