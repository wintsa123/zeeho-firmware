// 功能：把空闲 binder buffer 插入 proc 的空闲缓冲区红黑树，并尝试与相邻空闲块合并。
// 名称：binder_insert_free_buffer
// 地址：0xc060e4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060e558) */

void binder_insert_free_buffer(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1f)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc060e556);
    (*pcVar1)();
  }
  iVar5 = *param_2;
  if (param_1 + 0x4c == iVar5) {
    iVar5 = *(int *)(param_1 + 0x44) + *(int *)(param_1 + 100);
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    piVar4 = (int *)(param_1 + 0x54);
  }
  else {
    while( true ) {
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc060e538);
        (*pcVar1)();
      }
      if (param_1 + 0x4c == *(int *)(iVar2 + -8)) {
        uVar3 = (*(int *)(param_1 + 0x44) + *(int *)(param_1 + 100)) - (iVar2 + 0x20);
      }
      else {
        uVar3 = *(int *)(iVar2 + -8) - (iVar2 + 0x20);
      }
      if ((uint)(iVar5 - (int)(param_2 + 10)) < uVar3) {
        piVar4 = (int *)(iVar2 + 8);
      }
      else {
        piVar4 = (int *)(iVar2 + 4);
      }
      if (*piVar4 == 0) break;
      iVar2 = *piVar4;
    }
  }
  param_2[2] = iVar2;
  param_2[3] = 0;
  param_2[4] = 0;
  *piVar4 = (int)(param_2 + 2);
  rb_insert_color(param_2 + 2,(int *)(param_1 + 0x54));
  return;
}
