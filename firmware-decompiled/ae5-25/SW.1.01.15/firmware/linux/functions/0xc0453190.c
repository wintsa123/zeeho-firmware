// 功能：释放模块内存：普通上下文调用 __vunmap 释放 vmalloc 区域，原子/中断上下文则挂入 llist 异步工作队列延迟释放。
// 名称：module_memfree
// 地址：0xc0453190
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_memfree(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_8;

  uStack_8 = param_4;
  if (*(int *)(((uint)&uStack_8 & 0xffffe000) + 4) << 0xb < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0483a72);
    (*pcVar1)();
  }
  if (param_1 != 0) {
    uVar3 = *(uint *)(((uint)&uStack_8 & 0xffffe000) + 4);
    if ((uVar3 & 0x1fff00) == 0) {
      __vunmap(param_1,1,uVar3,param_4);
      return;
    }
    iVar2 = llist_add_batch(param_1,param_1,&DAT_c0818c98);
    if (iVar2 != 0) {
      queue_work_on(1,0,&DAT_c0818c9c,uStack_8);
      return;
    }
  }
  return;
}
