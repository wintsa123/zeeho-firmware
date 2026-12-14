// 功能：实现 __asan_backtrace_alloc：初始化、分配或创建对象并建立所需关联；调用 FUN_000382dc、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、getpagesize，操作全局量 DAT_000427a0，根据条件分支处理，包含循环遍历。
// 名称：__asan_backtrace_alloc
// 地址：0x3839c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * __asan_backtrace_alloc(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;

  if (*(int *)(param_1 + 4) == 0) {
    piVar5 = *(int **)(param_1 + 0x24);
    piVar7 = (int *)(param_1 + 0x24);
    if (piVar5 != (int *)0x0) {
      do {
        uVar6 = piVar5[1];
        if (param_2 <= uVar6) {
          uVar4 = param_2 + 7 & 0xfffffff8;
          *piVar7 = *piVar5;
          if ((uVar4 < uVar6) && (7 < uVar6 - uVar4)) {
            FUN_000382dc(param_1,(int)piVar5 + uVar4);
          }
          if (*(int *)(param_1 + 4) == 0) {
            return piVar5;
          }
          DataMemoryBarrier(0x1b);
          *(undefined4 *)(param_1 + 0x20) = 0;
          return piVar5;
        }
        piVar3 = (int *)*piVar5;
        piVar7 = piVar5;
joined_r0x0003840c:
        piVar5 = piVar3;
      } while (piVar5 != (int *)0x0);
      if (*(int *)(param_1 + 4) != 0) {
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
  }
  else {
    piVar7 = (int *)(param_1 + 0x20);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      piVar3 = (int *)*(int *)(param_1 + 0x24);
      piVar7 = (int *)(param_1 + 0x24);
      goto joined_r0x0003840c;
    }
  }
  iVar2 = getpagesize();
  uVar6 = (param_2 - 1) + iVar2 & -iVar2;
  piVar7 = mmap((void *)0x0,uVar6,3,0x22,-1,0);
  if (piVar7 == (int *)0xffffffff) {
    piVar7 = (int *)0x0;
    if (param_3 != (code *)0x0) {
      piVar3 = __errno_location();
      piVar7 = (int *)0x0;
      (*param_3)(param_4,&DAT_000427a0,*piVar3);
    }
  }
  else {
    uVar4 = param_2 + 7 & 0xfffffff8;
    if (uVar4 < uVar6) {
      __asan_backtrace_free(param_1,uVar4 + (int)piVar7,uVar6 - uVar4,param_3,param_4);
    }
  }
  return piVar7;
}
