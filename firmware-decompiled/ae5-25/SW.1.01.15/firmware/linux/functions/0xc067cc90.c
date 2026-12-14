// 功能：rtnetlink导出FIB表：解析请求参数，遍历指定或全部fib表并调用fib_table_dump填充消息。
// 名称：inet_dump_fib
// 地址：0xc067cc90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067ccd0) */
/* WARNING: Removing unreachable block (ram,0xc067ccf0) */

int inet_dump_fib(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if ((**(int **)(param_2 + 4) - 0x10U < 0xc) || (-1 < (*(int **)(param_2 + 4))[6] << 0x16)) {
    uVar7 = *(uint *)(param_2 + 0x28);
    uVar6 = *(uint *)(param_2 + 0x2c);
    if (uVar7 < 0x100) {
      bVar3 = false;
      do {
        piVar4 = *(int **)(uVar7 * 4);
        if (piVar4 == (int *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          do {
            if (uVar6 <= uVar5) {
              if (bVar3) {
                __memzero(param_2 + 0x30,0x10);
              }
              iVar2 = fib_table_dump(piVar4,param_1,param_2);
              bVar3 = true;
              if (iVar2 < 0) {
                iVar1 = *(int *)(param_1 + 0x54);
                if (*(int *)(param_1 + 0x54) == 0) goto LAB_c067cd0e;
                goto LAB_c067cd0c;
              }
            }
            piVar4 = (int *)*piVar4;
            uVar5 = uVar5 + 1;
          } while (piVar4 != (int *)0x0);
        }
        uVar7 = uVar7 + 1;
        uVar6 = 0;
      } while (uVar7 != 0x100);
      iVar1 = *(int *)(param_1 + 0x54);
    }
    else {
      uVar5 = 0;
      iVar1 = *(int *)(param_1 + 0x54);
    }
LAB_c067cd0c:
    iVar2 = iVar1;
LAB_c067cd0e:
    *(uint *)(param_2 + 0x28) = uVar7;
    *(uint *)(param_2 + 0x2c) = uVar5;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x54);
  }
  return iVar2;
}
