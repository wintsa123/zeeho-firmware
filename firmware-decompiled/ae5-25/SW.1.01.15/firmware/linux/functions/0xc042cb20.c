// 功能：在全部在线 CPU 上运行函数：分配 percpu work 数组，为每个 CPU 调用 queue_work_on 排队，再逐个 flush_work 等待执行，最后释放 percpu 内存。
// 名称：schedule_on_each_cpu
// 地址：0xc042cb20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
schedule_on_each_cpu(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__alloc_percpu(0x10,4,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = param_1;
  queue_work_on(0,0,puVar1);
  flush_work(puVar1);
  free_percpu(puVar1);
  return 0;
}
