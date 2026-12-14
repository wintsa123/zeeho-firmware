// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014428
// 地址：0x14428
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00014428(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 != 0) {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(param_1 + 0x40);
    }
    if (param_3 != (undefined1 *)0x0) {
      if (*(char *)(param_1 + 0x39) != '\0') {
        *param_3 = *(undefined1 *)(param_1 + 0x38);
        return;
      }
      *param_3 = 0xff;
    }
  }
  return;
}
