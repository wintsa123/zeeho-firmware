// 功能：把 nobh buffer_head 链挂到页上：断言页已锁定，遍历给定 bh 链，若页处于脏状态(PageDirty)则给每个 buffer 置 BH_Dirty(位 1)，把链尾接到头形成环；随后递增页引用计数，置页 PG_private(0x800) 并把 page->private 指向该 buffer 链。
// 名称：attach_nobh_buffers
// 地址：0xc04afaac
// 组件：Linux
// 反编译器：Ghidra 12.2

void attach_nobh_buffers(uint *param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if (-1 < (int)(*puVar3 << 0x1f)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04afb34);
    (*pcVar1)();
  }
  puVar3 = param_2;
  while( true ) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    if ((int)(*puVar4 << 0x1b) < 0) {
      disableIRQinterrupts();
      *puVar3 = *puVar3 | 2;
    }
    puVar4 = (uint *)puVar3[1];
    if (puVar4 == (uint *)0x0) break;
    if (param_2 == puVar4) goto LAB_c04afaf6;
    puVar3 = puVar4;
  }
  puVar3[1] = (uint)param_2;
LAB_c04afaf6:
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  puVar3 = puVar3 + 4;
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar2 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar2);
  *puVar3 = *puVar3 + 1;
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x800;
  param_1[7] = (uint)param_2;
  return;
}
