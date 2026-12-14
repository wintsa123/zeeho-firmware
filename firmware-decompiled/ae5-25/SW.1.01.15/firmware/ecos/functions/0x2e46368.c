// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3618c、FUN_ram_02e6869e、FUN_ram_02e364b6、FUN_ram_02e358bc、FUN_ram_02e38f48，使用字符串 "[Disp][%s:%d] data pointer is NULL "，并访问全局量 LAB_ram_02e463d6，根据条件分支处理。
// 名称：FUN_ram_02e46368
// 地址：0x2e46368
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e46368(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_24;

  local_24 = 0;
  iVar2 = FUN_ram_02e3618c();
  if (param_1 == (int *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] data pointer is NULL\n","disp_ipc_wait_vsync",0xa1);
    return 0xffffffff;
  }
  if ((*param_1 < 3) && (FUN_ram_02e364b6(*param_1,&local_24), iVar1 = local_24, local_24 != 0)) {
    puVar5 = (undefined4 *)(iVar2 + param_1[1] * 0x30);
    if (puVar5[4] == 1) {
      FUN_ram_02e358bc(*puVar5);
    }
    else {
      while (uVar4 = FUN_ram_02e38f48(iVar1), uVar4 != 0) {
        if ((uVar4 & 1) == 0) {
          if ((uVar4 & 2) != 0) {
            uVar3 = 1;
            goto LAB_ram_02e463d6;
          }
          if ((uVar4 & 4) != 0) {
            uVar3 = 2;
            goto LAB_ram_02e463d6;
          }
          FUN_ram_02e6869e("[Disp][%s:%d] Error: IsSwap=%d by region=0x%x\n",
                           "_disp_ipc_wait_vsync_by_osd_region",0x25,uVar4,iVar1);
        }
        else {
          uVar3 = 0;
LAB_ram_02e463d6:
          FUN_ram_02e358bc(uVar3);
        }
      }
    }
  }
  return 0;
}
