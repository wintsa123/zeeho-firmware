// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021418
// 地址：0x21418
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002145c) */

void FUN_00021418(char *param_1,char *param_2)

{
  char cVar1;

  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      if (*param_1 != cVar1) {
        return;
      }
      if (cVar1 == '\0') {
        return;
      }
      param_2 = param_2 + 1;
      cVar1 = *param_2;
      param_1 = param_1 + 1;
    } while (cVar1 != '[');
  }
  return;
}
