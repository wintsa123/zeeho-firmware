// 功能：准备用户态辅助程序请求：分配 subprocess_info，保存 path、argv、envp 以及 init/cleanup 回调和等待模式，返回请求指针。
// 名称：call_usermodehelper_setup
// 地址：0xc0429ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void call_usermodehelper_setup
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;

  if ((int)(param_4 << 0x1f) < 0) {
    puVar1 = (undefined4 *)__kmalloc(0x34,param_4 | 0x8000);
  }
  else {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffe0;
    puVar1[1] = puVar1 + 1;
    puVar1[2] = puVar1 + 1;
    puVar1[5] = param_1;
    puVar1[6] = param_2;
    puVar1[7] = param_3;
    puVar1[0xb] = param_6;
    puVar1[3] = 0xc042a25d;
    puVar1[10] = param_5;
    puVar1[0xc] = param_7;
  }
  return;
}
