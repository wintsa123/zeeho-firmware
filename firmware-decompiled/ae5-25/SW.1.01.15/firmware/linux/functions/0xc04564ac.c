// 功能：按子系统掩码、cgroup 类型和 v1/v2 规则筛选 cftype，创建或移除对应 kernfs 文件并处理失败回滚。
// 名称：cgroup_addrm_files
// 地址：0xc04564ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0456596) */
/* WARNING: Removing unreachable block (ram,0xc0456500) */

uint cgroup_addrm_files(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_8a [102];

  uVar7 = 0;
  pcVar6 = (char *)0x0;
  do {
    if (pcVar6 == param_3) {
      return uVar7;
    }
    pcVar5 = param_3;
LAB_c04564de:
    if (*pcVar5 == '\0') {
      return uVar7;
    }
    iVar3 = *(int *)(pcVar5 + 0x48);
    uVar2 = uVar7;
    if (iVar3 << 0xf < 0) {
      if ((*(undefined1 **)(param_2 + 0xa8) == &DAT_c0841108) && (-1 < iVar3 << 0xe))
      goto LAB_c04564f6;
joined_r0xc0456582:
      uVar7 = uVar2;
      pcVar5 = pcVar5 + 0x84;
      if (pcVar6 == pcVar5) {
        return uVar7;
      }
      goto LAB_c04564de;
    }
    if ((iVar3 << 0xe < 0) && (*(undefined1 **)(param_2 + 0xa8) == &DAT_c0841108))
    goto joined_r0xc0456582;
LAB_c04564f6:
    if (iVar3 << 0x1e < 0) {
      if ((*(int *)(param_2 + 0x24) != 0) && (-1 < iVar3 << 0x1f)) goto joined_r0xc045650c;
      goto joined_r0xc0456582;
    }
    if ((iVar3 << 0x1f < 0) && (*(int *)(param_2 + 0x24) != 0)) goto joined_r0xc0456582;
joined_r0xc045650c:
    if (param_4 == 0) {
      if (*(int *)(pcVar5 + 0x4c) != 0) {
        if (*(int *)(pcVar5 + 0x50) == 0) {
          iVar3 = param_2;
        }
        else {
          iVar3 = *(int *)(param_2 + (*(int *)(*(int *)(pcVar5 + 0x50) + 0x44) + 0x23) * 4);
        }
        disableIRQinterrupts();
        *(undefined4 *)(iVar3 + *(int *)(pcVar5 + 0x4c)) = 0;
        enableIRQinterrupts();
      }
      uVar4 = *(undefined4 *)(param_2 + 0x78);
      uVar1 = cgroup_file_name(param_2,pcVar5,auStack_8a);
      kernfs_remove_by_name_ns(uVar4,uVar1,0);
      goto joined_r0xc0456582;
    }
    uVar8 = *(undefined4 *)(param_2 + 0x78);
    uVar1 = cgroup_file_name(param_2,pcVar5,auStack_8a);
    uVar4 = *(undefined4 *)(pcVar5 + 0x5c);
    uVar9 = 0;
    uVar10 = 0;
    uVar12 = 0;
    uVar13 = 0;
    pcVar11 = pcVar5;
    uVar7 = __kernfs_create_file(uVar8,uVar1);
    if (0xfffff000 < uVar7) {
      uVar2 = uVar7;
      if (uVar7 != 0) goto LAB_c045660c;
      goto joined_r0xc0456582;
    }
    uVar2 = cgroup_kn_set_ugid();
    if (uVar2 == 0) {
      if (*(int *)(pcVar5 + 0x4c) != 0) {
        disableIRQinterrupts();
        *(uint *)(param_1 + *(int *)(pcVar5 + 0x4c)) = uVar7;
        enableIRQinterrupts();
      }
      goto joined_r0xc0456582;
    }
    kernfs_remove(uVar7);
    uVar7 = uVar2;
LAB_c045660c:
    printk(&DAT_c07514a4,"cgroup_addrm_files",pcVar5,uVar7,uVar9,uVar10,uVar4,pcVar11,uVar12,uVar13)
    ;
    param_4 = 0;
    pcVar6 = pcVar5;
  } while( true );
}
