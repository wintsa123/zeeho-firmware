// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789abcdef"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a15c
// 地址：0x2a15c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002a15c(uint param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 *puVar2;

  puVar2 = param_2;
  if (param_1 != 0) {
    if (((param_1 - 0x20 < 0x5f) && (param_1 != 0x27)) && (param_1 != 0x5c)) {
      puVar2 = param_2 + 1;
      *param_2 = (char)param_1;
    }
    else {
      *param_2 = 0x5c;
      param_2[1] = 0x78;
      puVar2 = param_2 + 4;
      cVar1 = "0123456789abcdef"[param_1 & 0xf];
      param_2[2] = "0123456789abcdef"[(int)param_1 >> 4];
      param_2[3] = cVar1;
    }
  }
  return puVar2;
}
