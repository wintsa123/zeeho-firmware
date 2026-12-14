// 功能：释放 binder 事务缓冲区：校验状态与边界，解除页面映射，从空闲红黑树移除并与前后空闲块合并后重新插入，同时更新空闲空间统计。
// 名称：binder_free_buf
// 地址：0xc06106d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06107f0) */
/* WARNING: Removing unreachable block (ram,0xc0610806) */

void binder_free_buf(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = param_1 + 0x4c;
  iVar4 = *param_2;
  bVar7 = iVar6 == iVar4;
  if (bVar7) {
    iVar4 = *(int *)(param_1 + 0x44);
    param_4 = *(int *)(param_1 + 100);
  }
  if (bVar7) {
    iVar4 = iVar4 + param_4;
  }
  uVar5 = iVar4 - (int)(param_2 + 10);
  uVar3 = (param_2[8] + 3U & 0xfffffffc) + (param_2[9] + 3U & 0xfffffffc);
  if (((((int)((uint)*(byte *)(param_2 + 5) << 0x1f) < 0) || (uVar5 < uVar3)) || (param_2[6] != 0))
     || ((param_2 < *(int **)(param_1 + 0x44) ||
         ((int *)((int)*(int **)(param_1 + 0x44) + *(int *)(param_1 + 100)) < param_2)))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06107ae);
    (*pcVar1)();
  }
  if ((int)((uint)*(byte *)(param_2 + 5) << 0x1d) < 0) {
    *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 0x28 + uVar3;
  }
  binder_update_page_range
            (param_1,0,(int)param_2 + 0x1027U & 0xfffff000,(int)(param_2 + 10) + uVar5 & 0xfffff000,
             0);
  rb_erase(param_2 + 2,param_1 + 0x58);
  iVar4 = *param_2;
  *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
  if ((iVar4 == iVar6) || (-1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f))) {
    piVar2 = *(int **)(param_1 + 0x4c);
  }
  else {
    rb_erase(iVar4 + 8,param_1 + 0x54);
    binder_delete_free_buffer(param_1,iVar4);
    piVar2 = *(int **)(param_1 + 0x4c);
  }
  if ((piVar2 == param_2) || (iVar4 = param_2[1], -1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f))
     ) {
    binder_insert_free_buffer(param_1,param_2);
    return;
  }
  binder_delete_free_buffer(param_1,param_2);
  rb_erase(iVar4 + 8,param_1 + 0x54);
  binder_insert_free_buffer(param_1,iVar4);
  return;
}
