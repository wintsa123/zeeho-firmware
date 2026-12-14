// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、g_slice_alloc、g_malloc、FUN_0000a440、g_queue_push_tail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000aac8
// 地址：0xaac8
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000aac8(undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;

  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = param_1[2];
    uVar3 = param_2 - 1U & -param_1[2];
    param_1[2] = uVar3 + uVar1;
    param_1[3] = param_1[3] + (uint)CARRY4(uVar3,uVar1);
    puVar2 = (undefined4 *)g_slice_alloc(0xc);
    *puVar2 = param_1[2];
    puVar2[1] = param_3;
    uVar4 = g_malloc(param_3);
    puVar2[2] = uVar4;
    uVar4 = FUN_0000a440(param_1[2]);
    *param_4 = uVar4;
    uVar1 = param_1[2];
    param_1[2] = param_3 + uVar1;
    param_1[3] = param_1[3] + (uint)CARRY4(param_3,uVar1);
    uVar4 = FUN_0000a440(param_1[2]);
    param_4[1] = uVar4;
    g_queue_push_tail(*param_1,puVar2);
    uVar4 = puVar2[2];
  }
  return uVar4;
}
