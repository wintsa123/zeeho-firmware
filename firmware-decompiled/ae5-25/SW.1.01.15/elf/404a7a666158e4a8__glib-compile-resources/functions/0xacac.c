// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、g_slice_alloc、g_malloc、memcpy、FUN_0000a440，读写参数对象字段。
// 名称：FUN_0000acac
// 地址：0xacac
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000acac(undefined4 *param_1,char *param_2,undefined4 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  size_t __n;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  __n = strlen(param_2);
  puVar2 = (undefined4 *)g_slice_alloc(0xc);
  *puVar2 = param_1[2];
  puVar2[1] = __n;
  uVar3 = g_malloc(__n);
  puVar2[2] = uVar3;
  memcpy((void *)puVar2[2],param_2,__n);
  uVar3 = FUN_0000a440(param_1[2]);
  *param_3 = uVar3;
  uVar1 = FUN_0000a490(__n & 0xffff);
  *param_4 = uVar1;
  uVar4 = param_1[2];
  param_1[2] = __n + uVar4;
  param_1[3] = param_1[3] + (uint)CARRY4(__n,uVar4);
  g_queue_push_tail(*param_1,puVar2);
  return;
}
