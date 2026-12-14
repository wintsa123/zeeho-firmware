// 功能：/proc/PID/cgroup 输出函数：分配路径缓冲区，持 cgroup_mutex 并关中断遍历各 cgroup_root，打印层级号、控制器名称与当前任务对应 cgroup 的路径。
// 名称：proc_cgroup_show
// 地址：0xc045adb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_cgroup_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_48 [4];
  undefined4 *puStack_44;
  undefined1 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  uint uStack_2c;

  iStack_38 = param_4;
  iStack_30 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (iStack_30 == 0) {
    iVar3 = -0xc;
  }
  else {
    mutex_lock(&DAT_c08175d8);
    disableIRQinterrupts();
    puStack_3c = &DAT_c0817610;
    if ((undefined4 **)DAT_c0817610 != &DAT_c0817610) {
      uStack_2c = (uint)auStack_48 & 0xffffe000;
      puStack_40 = &DAT_c076502c;
      puStack_34 = &DAT_c074e054;
      puVar4 = DAT_c0817610;
      do {
        if (puVar4 + -0x4c == (undefined4 *)&DAT_c0841108) {
          if (DAT_c0841104 != '\0') {
            seq_printf(param_1,puStack_34,puVar4[-0x4a]);
            if (DAT_c084225c != '\0') goto LAB_c045af54;
            goto LAB_c045aea8;
          }
        }
        else {
          seq_printf(param_1,puStack_34,puVar4[-0x4a]);
          iVar3 = 0;
          puVar7 = &DAT_c0817d14;
          uVar5 = 0;
          puStack_44 = &DAT_c06d0dd8;
          while( true ) {
            if ((1 << (uVar5 & 0xff) & puVar4[-0x4b]) != 0) {
              puVar6 = puStack_40;
              if (iVar3 == 0) {
                puVar6 = &DAT_c07556d8;
              }
              seq_printf(param_1,&DAT_c075193c,puVar6,puVar7[0x13]);
              iVar3 = iVar3 + 1;
            }
            uVar5 = uVar5 + 1;
            if (uVar5 == 7) break;
            puVar7 = (undefined4 *)*puStack_44;
            puStack_44 = puStack_44 + 1;
          }
          if (*(char *)(puVar4 + 0x409) != '\0') {
            if (iVar3 == 0) {
LAB_c045af54:
              puVar6 = &DAT_c07556d8;
            }
            else {
              puVar6 = puStack_40;
            }
            seq_printf(param_1,"%sname=%s",puVar6,puVar4 + 0x409);
          }
LAB_c045aea8:
          seq_putc(param_1,0x3a);
          iVar3 = iStack_38;
          iVar2 = cset_cgroup_from_root(*(undefined4 *)(iStack_38 + 0x418),puVar4 + -0x4c);
          iVar1 = iStack_30;
          if ((*(undefined1 **)(iVar2 + 0xa8) == &DAT_c0841108) ||
             (-1 < *(int *)(iVar3 + 0xc) << 0x1d)) {
            iVar3 = cgroup_path_ns_locked
                              (iVar2,iStack_30,0x1000,
                               *(undefined4 *)(*(int *)(*(int *)(uStack_2c + 0xc) + 0x334) + 0x18));
            if (0xfff < iVar3) {
              iVar3 = -0x24;
              goto LAB_c045af16;
            }
            if (iVar3 < 0) goto LAB_c045af16;
            seq_puts(param_1,iVar1);
          }
          else {
            seq_puts(param_1,&DAT_c0757da8);
          }
          if ((*(undefined1 **)(iVar2 + 0xa8) == &DAT_c0841108) &&
             (-1 < *(int *)(iVar2 + 0x3c) << 0x1e)) {
            seq_puts(param_1," (deleted)\n");
          }
          else {
            seq_putc(param_1,10);
          }
        }
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != puStack_3c);
    }
    iVar3 = 0;
LAB_c045af16:
    enableIRQinterrupts();
    mutex_unlock(&DAT_c08175d8);
    kfree(iStack_30);
  }
  return iVar3;
}
