// 功能：scnprintf 可变参数包装：先取出 va_list 再调用 vsnprintf 做有界格式化
// 名称：scnprintf
// 地址：0xc0536254
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scnprintf(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_4;

  uStack_4 = param_4;
  uVar1 = vsnprintf(param_1,param_2,param_3,&uStack_4);
  if ((param_2 <= uVar1) && (uVar1 = param_2 - 1, param_2 == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}
