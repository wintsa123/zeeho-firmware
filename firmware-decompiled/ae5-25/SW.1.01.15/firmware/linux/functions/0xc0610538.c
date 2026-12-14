// 功能：从 binder proc 的空闲缓冲区链表移除指定 buffer，并按页边界释放其不再使用的映射页，保留 buffer 结构用于回收。
// 名称：binder_delete_free_buffer
// 地址：0xc0610538
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0610660) */
/* WARNING: Removing unreachable block (ram,0xc0610618) */
/* WARNING: Removing unreachable block (ram,0xc0610684) */
/* WARNING: Removing unreachable block (ram,0xc06106ae) */
/* WARNING: Removing unreachable block (ram,0xc0610686) */
/* WARNING: Removing unreachable block (ram,0xc06106c0) */
/* WARNING: Removing unreachable block (ram,0xc0610690) */
/* WARNING: Removing unreachable block (ram,0xc0610696) */

void binder_delete_free_buffer(int param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if (*(uint **)(param_1 + 0x4c) == param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0610680);
    (*pcVar1)();
  }
  if ((~*(byte *)(param_2[1] + 0x14) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0610682);
    (*pcVar1)();
  }
  uVar6 = (uint)param_2 & 0xfffff000;
  bVar7 = (param_2[1] + 0x27 & 0xfffff000) != uVar6;
  bVar3 = bVar7 || uVar6 != ((int)param_2 + 0x27U & 0xfffff000);
  uVar5 = *param_2;
  if (uVar5 == param_1 + 0x4cU) {
    bVar2 = bVar3 || bVar7;
  }
  else if ((uVar5 & 0xfffff000) == ((int)param_2 + 0x27U & 0xfffff000)) {
    bVar2 = uVar6 != (uVar5 & 0xfffff000) && bVar7;
    bVar3 = false;
    bVar7 = bVar2;
  }
  else {
    bVar2 = bVar3 || bVar7;
  }
  puVar4 = (uint *)param_2[1];
  *(uint **)(uVar5 + 4) = puVar4;
  *puVar4 = uVar5;
  *param_2 = 0x100;
  param_2[1] = 0x200;
  if (bVar2) {
    if (bVar7) {
      uVar5 = uVar6;
      if (bVar3) {
        uVar5 = (int)param_2 + 0x27U & 0xfffff000;
      }
    }
    else {
      uVar6 = (int)param_2 + 0x27U & 0xfffff000;
      uVar5 = uVar6;
    }
    binder_update_page_range(param_1,0,uVar6,uVar5 + 0x1000,0);
  }
  return;
}
