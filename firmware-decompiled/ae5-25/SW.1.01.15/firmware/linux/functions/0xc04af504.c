// 功能：尝试释放页上的缓冲头并清除 PG_private：确认页确有私有缓冲(断言)，遍历 buffer_head 链表，若任一缓冲处于脏/锁定状态或私有字段非空则返回 0；否则若有 assoc_map 则 __remove_assoc_queue 摘链，清页 PG_private 位(0x800)与 page->private 字段，递减缓冲头占用的页引用计数(归零则 __put_page)，把缓冲头链表头返回给调用者，返回 1。
// 名称：drop_buffers
// 地址：0xc04af504
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drop_buffers(uint *param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  if ((~(*param_1 >> 0xb) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04af5ac);
    (*pcVar1)();
  }
  puVar3 = (uint *)param_1[7];
  puVar5 = puVar3;
  do {
    if (((int)(*puVar5 << 0x14) < 0) && (uVar4 = param_1[1], uVar4 != 0)) {
      disableIRQinterrupts();
      *(uint *)(uVar4 + 0x30) = *(uint *)(uVar4 + 0x30) | 1;
    }
    if ((*puVar5 & 6) != 0 || puVar5[0xe] != 0) {
      return 0;
    }
    puVar5 = (uint *)puVar5[1];
  } while (puVar3 != puVar5);
  puVar3 = puVar5;
  do {
    puVar6 = (uint *)puVar3[1];
    if (puVar3[0xd] != 0) {
      __remove_assoc_queue();
    }
    puVar3 = puVar6;
  } while (puVar5 != puVar6);
  *param_2 = (uint)puVar5;
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffff7ff;
  param_1[7] = 0;
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  puVar5 = param_1 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar4 = *puVar5;
    bVar2 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar2);
  *puVar5 = uVar4 - 1;
  if (uVar4 - 1 == 0) {
    __put_page(param_1);
    return 1;
  }
  return 1;
}
