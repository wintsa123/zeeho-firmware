// 功能：清空并销毁哈希表：取消延迟重哈希工作、加锁逐桶遍历并对每个元素调用 free_fn 回调，处理完释放桶表后解锁。
// 名称：rhashtable_free_and_destroy
// 地址：0xc053cbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rhashtable_free_and_destroy(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  cancel_work_sync(param_1 + 0x11);
  mutex_lock(param_1 + 0x15);
  puVar6 = (uint *)*param_1;
  if ((param_2 != (code *)0x0) && (*puVar6 != 0)) {
    puVar5 = puVar6 + 9;
    uVar4 = 0;
    do {
      _cond_resched();
      puVar5 = puVar5 + 1;
      puVar1 = (uint *)*puVar5;
      if (-1 < (int)puVar1 << 0x1f) {
        puVar3 = (uint *)*puVar1;
        if (*(char *)(param_1 + 0x10) == '\0') goto LAB_c053cc42;
        do {
          do {
            puVar2 = (uint *)puVar1[1];
            (*param_2)((int)puVar1 - param_1[6],param_3);
            puVar1 = puVar2;
          } while (puVar2 != (uint *)0x0);
          while( true ) {
            puVar1 = puVar3;
            if ((int)puVar1 << 0x1f < 0) goto LAB_c053cc18;
            puVar3 = (uint *)*puVar1;
            if (*(char *)(param_1 + 0x10) != '\0') break;
LAB_c053cc42:
            (*param_2)((int)puVar1 - param_1[6],param_3);
          }
        } while( true );
      }
LAB_c053cc18:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar6);
  }
  bucket_table_free(puVar6);
  mutex_unlock(param_1 + 0x15);
  return;
}
