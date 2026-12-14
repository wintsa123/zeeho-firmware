// 功能：建立并初始化 cgroup 根：分配 root ID、初始化 percpu_ref 与默认 css_set 链接、创建 kernfs 根目录、绑定子系统并激活根 cgroup。
// 名称：cgroup_setup_root
// 地址：0xc0459d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * cgroup_setup_root(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 ****ppppuStack_30;
  undefined4 ****ppppuStack_2c;

  puVar6 = param_1 + 4;
  ppppuStack_30 = &ppppuStack_30;
  ppppuStack_2c = ppppuStack_30;
  puVar4 = (uint *)cgroup_idr_alloc_constprop_0(param_1 + 0x4f,puVar6,1,2);
  if (-1 < (int)puVar4) {
    param_1[0x1f] = (uint)puVar4;
    param_1[0x4a] = (uint)puVar4;
    puVar4 = (uint *)percpu_ref_init(param_1 + 6,0xc04563f1,0,0x24000c0);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)allocate_cgrp_cset_links(DAT_c08175f0 << 1,&ppppuStack_30);
      if ((puVar4 == (uint *)0x0) &&
         (puVar4 = (uint *)idr_alloc_cyclic(0xc08410b0,param_1,0,0,0x24000c0), -1 < (int)puVar4)) {
        param_1[2] = (uint)puVar4;
        puVar4 = (uint *)kernfs_create_root(&PTR_cgroup_remount_1_c0817618,1,puVar6);
        *param_1 = (uint)puVar4;
        if (puVar4 < (uint *)0xfffff001) {
          param_1[0x22] = *puVar4;
          puVar4 = (uint *)css_populate_dir(puVar6);
          if ((puVar4 == (uint *)0x0) &&
             (puVar4 = (uint *)rebind_subsystems(param_1,param_2), puVar3 = DAT_c0817610,
             puVar4 == (uint *)0x0)) {
            _DAT_c08410ac = _DAT_c08410ac + 1;
            puVar1 = DAT_c0817610 + 1;
            DAT_c0817610 = param_1 + 0x4c;
            *puVar1 = (uint)(param_1 + 0x4c);
            param_1[0x4c] = (uint)puVar3;
            param_1[0x4d] = (uint)&DAT_c0817610;
            disableIRQinterrupts();
            piVar7 = (int *)&DAT_c0840ea8;
            do {
              piVar7 = piVar7 + 1;
              for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                while( true ) {
                  if (piVar5 + -1 == (int *)0x0) goto LAB_c0459ea8;
                  link_css_set(&ppppuStack_30,piVar5 + -1,puVar6);
                  if ((piVar5 + 2 == (int *)piVar5[2]) && (piVar5 + 4 == (int *)piVar5[4])) break;
                  cgroup_update_populated(puVar6,1);
                  piVar5 = (int *)*piVar5;
                  if (piVar5 == (int *)0x0) goto LAB_c0459ea8;
                }
              }
LAB_c0459ea8:
            } while (piVar7 != (int *)0xc08410a8);
            enableIRQinterrupts();
            if ((param_1 + 0x10 != (uint *)param_1[0x10]) || (param_1[0x4b] != 1)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(2,0xc0459eca);
              (*pcVar2)();
            }
            kernfs_activate(param_1[0x22]);
            goto LAB_c0459daa;
          }
          kernfs_destroy_root(*param_1);
          *param_1 = 0;
        }
        idr_remove(0xc08410b0,param_1[2]);
      }
      percpu_ref_exit(param_1 + 6);
    }
  }
LAB_c0459daa:
  free_cgrp_cset_links(&ppppuStack_30);
  return puVar4;
}
