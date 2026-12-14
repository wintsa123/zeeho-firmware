// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmc_can_ext_csd、mmc_switch、mmc_set_bus_width、mmc_bus_test、mmc_get_ext_csd，操作全局量 DAT_0001a6dc、DAT_0001a6e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000133d8
// 地址：0x133d8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint FUN_000133d8(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_2c [2];

  iVar4 = *param_1;
  iVar1 = mmc_can_ext_csd();
  if ((iVar1 == 0) || ((*(uint *)(iVar4 + 0x174) & 0x41) == 0)) {
    return 0;
  }
  uVar3 = ((*(uint *)(iVar4 + 0x174) ^ 0x40) & 0x7f) >> 6;
  do {
    uVar2 = mmc_switch(param_1,1,0xb7,(&DAT_0001a6dc)[uVar3 * 4],param_1[0x8b]);
    if (uVar2 == 0) {
      uVar5 = *(uint *)(&DAT_0001a6e4 + uVar3 * 4);
      mmc_set_bus_width(iVar4,uVar5);
      if (*(int *)(iVar4 + 0x174) << 0x11 < 0) {
        uVar2 = mmc_bus_test(param_1,uVar5 & 0xff);
        if (uVar2 == 0) {
          return uVar5;
        }
      }
      else {
        if (uVar5 == 0) {
          return 0;
        }
        uVar2 = mmc_get_ext_csd(param_1,local_2c);
        if (uVar2 == 0) {
          if (((((((((*(char *)((int)param_1 + 0x293) == *(char *)(local_2c[0] + 0xa0)) &&
                    (*(char *)((int)param_1 + 0x295) == *(char *)(local_2c[0] + 0xb5))) &&
                   ((char)param_1[0x86] == *(char *)(local_2c[0] + 0xc0))) &&
                  ((*(char *)((int)param_1 + 0x297) == *(char *)(local_2c[0] + 0xc2) &&
                   ((char)param_1[0xa6] == *(char *)(local_2c[0] + 0xc4))))) &&
                 (*(char *)((int)param_1 + 0x29f) == *(char *)(local_2c[0] + 0xd9))) &&
                ((((char)param_1[0xa8] == *(char *)(local_2c[0] + 0xdd) &&
                  (*(char *)((int)param_1 + 0x2a1) == *(char *)(local_2c[0] + 0xdf))) &&
                 ((*(char *)((int)param_1 + 0x2a2) == *(char *)(local_2c[0] + 0xe0) &&
                  (((*(char *)((int)param_1 + 0x2a3) == *(char *)(local_2c[0] + 0xe5) &&
                    ((char)param_1[0xa9] == *(char *)(local_2c[0] + 0xe6))) &&
                   (*(char *)((int)param_1 + 0x2a5) == *(char *)(local_2c[0] + 0xe7))))))))) &&
               ((*(char *)((int)param_1 + 0x2a6) == *(char *)(local_2c[0] + 0xe8) &&
                (*(char *)((int)param_1 + 0x2ad) == *(char *)(local_2c[0] + 0xd4))))) &&
              (((*(char *)((int)param_1 + 0x2ae) == *(char *)(local_2c[0] + 0xd5) &&
                (((*(char *)((int)param_1 + 0x2af) == *(char *)(local_2c[0] + 0xd6) &&
                  ((char)param_1[0xac] == *(char *)(local_2c[0] + 0xd7))) &&
                 ((*(char *)((int)param_1 + 0x29b) == *(char *)(local_2c[0] + 200) &&
                  ((((char)param_1[0xa7] == *(char *)(local_2c[0] + 0xc9) &&
                    (*(char *)((int)param_1 + 0x29d) == *(char *)(local_2c[0] + 0xca))) &&
                   (*(char *)((int)param_1 + 0x29e) == *(char *)(local_2c[0] + 0xcb))))))))) &&
               (((*(char *)((int)param_1 + 0x2a7) == *(char *)(local_2c[0] + 0xec) &&
                 ((char)param_1[0xaa] == *(char *)(local_2c[0] + 0xed))) &&
                (*(char *)((int)param_1 + 0x2a9) == *(char *)(local_2c[0] + 0xee))))))) &&
             ((*(char *)((int)param_1 + 0x2aa) == *(char *)(local_2c[0] + 0xef) &&
              (*(char *)((int)param_1 + 0x2ab) == *(char *)(local_2c[0] + 0xfd))))) {
            kfree();
            return uVar5;
          }
          uVar2 = 0xffffffea;
          kfree();
        }
      }
      iVar1 = *(int *)(iVar4 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      printk(&_LC16,iVar1,1 << (uVar5 & 0xff));
    }
    if (uVar3 != 0) {
      return uVar2;
    }
    uVar3 = 1;
  } while( true );
}
