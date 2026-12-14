// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e688b8、FUN_ram_02e6869e、FUN_ram_02e68904、FUN_ram_02e688fa、signs，使用字符串 "Error: %s can\'t find the current thread entr…"，并访问全局量 LAB_ram_02d1b2e2，根据条件分支处理。
// 名称：FUN_ram_02d1b262
// 地址：0x2d1b262
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d1b262(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int unaff_gp;

  piVar6 = *(int **)(unaff_gp + -0x1ac2c);
  if (param_1 == 0) {
    iVar1 = FUN_ram_02e688b8();
    while( true ) {
      if (piVar6 == (int *)0x0) {
        if (param_2 == 0) {
          return -1;
        }
        FUN_ram_02e6869e("Error: %s can\'t find the current thread entry!\n",
                         "GL_TaskGetMaxStackUsage");
        return -1;
      }
      if (piVar6[0x40] == iVar1) break;
      piVar6 = (int *)*piVar6;
    }
LAB_ram_02d1b2e2:
    iVar1 = FUN_ram_02e68904(piVar6[0x40]);
    iVar3 = FUN_ram_02e688fa(piVar6[0x40]);
    for (iVar5 = 0; iVar5 != iVar1; iVar5 = iVar5 + 1) {
      if (*(char *)(iVar5 + iVar3) != 'Z') {
        iVar1 = iVar1 - iVar5;
        if (param_2 == 0) {
          return iVar1;
        }
        FUN_ram_02e6869e("Thread[%s] stack max usage = %d, total = %d\n",piVar6 + 0x41,iVar1);
        return iVar1;
      }
    }
    if (param_2 == 0) {
      return -1;
    }
    pcVar2 = "Thread[%s] can not find the unused stack signs(%x), stack maybe overflow!\n";
    pcVar4 = (char *)(piVar6 + 0x41);
    param_1 = 0x5a;
  }
  else {
    for (; piVar6 != (undefined4 *)0x0; piVar6 = (int *)*piVar6) {
      if (*(int *)piVar6[1] == param_1) goto LAB_ram_02d1b2e2;
    }
    if (param_2 == 0) {
      return -1;
    }
    pcVar2 = "Error: %s can\'t find the specified(0x%x) thread entry!\n";
    pcVar4 = "GL_TaskGetMaxStackUsage";
  }
  FUN_ram_02e6869e(pcVar2,pcVar4,param_1);
  return -1;
}
