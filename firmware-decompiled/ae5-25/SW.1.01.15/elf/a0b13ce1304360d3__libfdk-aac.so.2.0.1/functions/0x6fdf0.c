// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a390、FUN_000a8a8c，使用字符串 "MPEG Surround Encoder"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006fdf0
// 地址：0x6fdf0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fdf0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = 0x80;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0009a390();
    puVar1 = param_1 + 0x222;
    while (param_1[3] != 0) {
      param_1 = param_1 + 0xe;
      if (puVar1 == param_1) {
        return 0x8000;
      }
    }
    *param_1 = "MPEG Surround Encoder";
    param_1[1] = "Nov 26 2021";
    param_1[2] = "17:34:16";
    param_1[3] = 0x22;
    param_1[4] = 0x2000000;
    FUN_000a8a8c(param_1 + 6,"%d.%d.%d",2,0,0);
    param_1[5] = 0;
    uVar2 = 0;
  }
  return uVar2;
}
