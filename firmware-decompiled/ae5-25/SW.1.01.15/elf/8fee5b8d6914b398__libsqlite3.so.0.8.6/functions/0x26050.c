// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025f2c，操作全局量 LAB_0002608a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026050
// 地址：0x26050
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026050(int param_1,byte *param_2,uint param_3)

{
  for (; param_2 != (byte *)0x0; param_2 = *(byte **)(param_2 + 0x10)) {
    while ((*(uint *)(param_2 + 4) & 0x1000) != 0) {
      if ((int)(*(uint *)(param_2 + 4) << 0xd) < 0) {
        param_2 = (byte *)**(undefined4 **)(*(int *)(param_2 + 0x14) + 4);
      }
      else {
        param_2 = *(byte **)(param_2 + 0xc);
      }
      if (param_2 == (byte *)0x0) goto LAB_0002608a;
    }
    *(char *)(param_1 + 8) = (char)param_3;
    if (*param_2 != param_3) {
      FUN_00025f2c(param_1);
      return;
    }
    FUN_00026050(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
  }
LAB_0002608a:
  *(char *)(param_1 + 8) = (char)param_3;
  return;
}
