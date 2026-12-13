// 功能：功能未能确认；可见对 fclose、aws_mutex_clean_up 的调用。
// 名称：FUN_00569f0c
// 地址：0x569f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00569f0c(void *param_1)

{
  int iVar1;

  if (param_1 != (void *)0x0) {
    iVar1 = *(int *)((int)param_1 + 8);
    if (*(char *)(iVar1 + 8) != '\0') {
      fclose(*(FILE **)(iVar1 + 4));
    }
    aws_mutex_clean_up(iVar1 + 0xc);
    aws_mem_release(*(undefined4 *)((int)param_1 + 4),iVar1);
    memset(param_1,0,0xc);
  }
  return;
}
