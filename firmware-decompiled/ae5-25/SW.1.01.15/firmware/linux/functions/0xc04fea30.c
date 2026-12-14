// 功能：进程退出时清理共享内存：在锁保护下遍历进程的 shm_clist，递减各段 nattch 并移除文件条目，对满足条件的删除段调用 shm_destroy。
// 名称：exit_shm
// 地址：0xc04fea30
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_shm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;

  puVar6 = (undefined4 *)(param_1 + 0x324);
  if (puVar6 == *(undefined4 **)(param_1 + 0x324)) {
    return;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x334) + 8);
  if (*(int *)(iVar7 + 0xcc) == 0) {
    down_read(iVar7 + 0x6c);
    puVar3 = *(undefined4 **)(param_1 + 0x324);
    if (puVar6 != puVar3) {
      do {
        puVar4 = (undefined4 *)*puVar3;
        puVar3[-1] = 0;
        puVar3 = puVar4;
      } while (puVar6 != puVar4);
      puVar3 = *(undefined4 **)(param_1 + 0x324);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x328);
    puVar3[1] = puVar6;
    *puVar6 = puVar3;
    *(undefined4 *)(param_1 + 0x324) = 0x100;
    *(undefined4 *)(param_1 + 0x328) = 0x200;
    up_read(iVar7 + 0x6c,0x200,puVar3,param_4);
    return;
  }
  down_write(iVar7 + 0x6c);
  piVar5 = *(int **)(param_1 + 0x324);
  piVar2 = (int *)*piVar5;
  if (puVar6 != piVar5) {
    do {
      piVar1 = piVar2;
      piVar5[-1] = 0;
      if ((piVar5[-9] == 0) &&
         ((*(int *)(iVar7 + 0xcc) != 0 || ((int)((uint)*(ushort *)(piVar5 + -0xd) << 0x16) < 0)))) {
        shm_destroy(iVar7);
      }
      piVar2 = (int *)*piVar1;
      piVar5 = piVar1;
    } while (puVar6 != piVar1);
    piVar5 = *(int **)(param_1 + 0x324);
  }
  puVar6 = *(undefined4 **)(param_1 + 0x328);
  piVar5[1] = (int)puVar6;
  *puVar6 = piVar5;
  *(undefined4 *)(param_1 + 0x324) = 0x100;
  *(undefined4 *)(param_1 + 0x328) = 0x200;
  up_write(iVar7 + 0x6c,0x200,puVar6,param_4);
  return;
}
