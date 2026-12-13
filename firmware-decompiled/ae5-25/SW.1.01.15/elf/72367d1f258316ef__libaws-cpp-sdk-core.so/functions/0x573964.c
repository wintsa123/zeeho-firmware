// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：cJSON_InitHooks
// 地址：0x573964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_InitHooks(int *param_1)

{
  if (param_1 == (int *)0x0) {
    DAT_006881e8 = malloc;
    DAT_006881ec = free;
    DAT_006881f0 = realloc;
  }
  else {
    DAT_006881e8 = malloc;
    if (*param_1 != 0) {
      DAT_006881e8 = (code *)*param_1;
    }
    DAT_006881ec = free;
    if (param_1[1] != 0) {
      DAT_006881ec = (code *)param_1[1];
    }
    DAT_006881f0 = (code *)0x0;
    if ((DAT_006881e8 == malloc) && (DAT_006881ec == free)) {
      DAT_006881f0 = realloc;
    }
  }
  return;
}
