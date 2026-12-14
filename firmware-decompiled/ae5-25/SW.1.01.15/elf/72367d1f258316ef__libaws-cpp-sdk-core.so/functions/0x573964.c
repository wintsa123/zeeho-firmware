// 功能：初始化 cJSON 内存钩子：参数为空时恢复 malloc/free/realloc，否则采用传入函数，默认组合下启用 realloc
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
