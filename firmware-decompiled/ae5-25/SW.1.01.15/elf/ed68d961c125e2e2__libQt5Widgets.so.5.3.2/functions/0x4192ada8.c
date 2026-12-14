// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192acf4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192ada8
// 地址：0x4192ada8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4192ada8(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 < *(int *)(*(int *)(param_1 + 0x338) + 4)) && (-1 < param_2)) {
    if (*(char *)(param_1 + 0x330) != '\0') {
      FUN_4192acf4();
    }
    uVar1 = *(undefined4 *)
             (*(int *)(param_1 + 0x338) + param_2 * 8 + *(int *)(*(int *)(param_1 + 0x338) + 0xc) +
             4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
