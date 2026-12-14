// 功能：判断任务是否即将释放其内存：检查 mm 存在、PF_EXITING、线程组与信号状态，遍历线程判断是否处于可被杀死的退出路径。
// 名称：task_will_free_mem
// 地址：0xc046440c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_will_free_mem(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x178);
  if ((((iVar5 == 0) ||
       (uVar4 = *(uint *)(*(int *)(param_1 + 0x338) + 0x40), (int)(uVar4 << 0x1c) < 0)) ||
      (((uVar4 & 4) == 0 &&
       ((param_1 + 0x240 != *(int *)(param_1 + 0x240) || ((*(uint *)(param_1 + 0xc) & 4) == 0))))))
     || (*(int *)(iVar5 + 0x178) << 10 < 0)) {
    uVar2 = 0;
  }
  else {
    puVar1 = DAT_c0803ee0;
    if (1 < *(int *)(iVar5 + 0x28)) {
      do {
        if ((undefined4 **)puVar1 == &DAT_c0803ee0) {
          return 1;
        }
        iVar6 = puVar1[0x72];
        for (piVar3 = *(int **)(iVar6 + 0xc); (int *)(iVar6 + 0xc) != piVar3;
            piVar3 = (int *)*piVar3) {
          if (piVar3[-0x34] != 0) {
            if ((iVar5 != piVar3[-0x34]) || (*(int *)(param_1 + 0x338) == iVar6)) break;
            if (-1 < (int)(*(uint *)(iVar6 + 0x40) << 0x1c)) {
              if ((*(uint *)(iVar6 + 0x40) & 4) != 0) break;
              if (puVar1 + 0x34 == (undefined4 *)puVar1[0x34]) {
                if ((puVar1[-0x59] & 4) == 0) {
                  return 0;
                }
                break;
              }
            }
            return 0;
          }
        }
        puVar1 = (undefined4 *)*puVar1;
      } while( true );
    }
    uVar2 = 1;
  }
  return uVar2;
}
