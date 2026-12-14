// 功能：实现 gcoBRUSH_CACHE_FlushBrush：复制、移动或整理数据；调用 gcoOS_DebugStatus2Name、FUN_000191b4、gcoBRUSH_FlushBrush，操作全局量 DAT_000554f8、LAB_00019786，根据条件分支处理，包含循环遍历。
// 名称：gcoBRUSH_CACHE_FlushBrush
// 地址：0x1973c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBRUSH_CACHE_FlushBrush(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *local_1c [2];

  iVar4 = *(int *)(param_1 + 0x1c);
  DAT_000554f8 = DAT_000554f8 + 1;
  do {
    if (iVar4 == 0) {
      iVar5 = -1;
LAB_00019786:
      gcoOS_DebugStatus2Name(iVar5);
      DAT_000554f8 = DAT_000554f8 + 1;
      return iVar5;
    }
    if (param_2 == *(int *)(iVar4 + 8)) {
      local_1c[0] = *(int **)(iVar4 + 0x14);
      uVar1 = 0;
      if (local_1c[0] == (int *)0x0) {
        iVar5 = FUN_000191b4(param_1,local_1c);
        if (iVar5 != 0) goto LAB_00019786;
        uVar1 = 1;
        local_1c[0][0x14] = iVar4;
        *(int **)(iVar4 + 0x14) = local_1c[0];
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      if (local_1c[0] == (int *)0xffffffff) {
        piVar2 = (int *)0x0;
      }
      else {
        if (*(int **)(param_1 + 0x14) != local_1c[0]) {
          if (*local_1c[0] == 0) {
            *(int *)(param_1 + 0x14) = local_1c[0][1];
          }
          else {
            *(int *)(*local_1c[0] + 4) = local_1c[0][1];
          }
          if ((int *)local_1c[0][1] == (int *)0x0) {
            *(int *)(param_1 + 0x18) = *local_1c[0];
          }
          else {
            *(int *)local_1c[0][1] = *local_1c[0];
          }
          if (*(int *)(param_1 + 0x14) == 0) {
            *local_1c[0] = 0;
            local_1c[0][1] = 0;
            *(int **)(param_1 + 0x14) = local_1c[0];
            *(int **)(param_1 + 0x18) = local_1c[0];
          }
          else {
            *local_1c[0] = 0;
            puVar3 = *(undefined4 **)(param_1 + 0x14);
            local_1c[0][1] = (int)puVar3;
            *puVar3 = local_1c[0];
            *(int **)(param_1 + 0x14) = local_1c[0];
          }
        }
        piVar2 = local_1c[0] + 2;
      }
      if (*(int *)(param_1 + 0x10) == iVar4) {
        iVar5 = 0;
      }
      else {
        iVar5 = gcoBRUSH_FlushBrush(param_2,uVar1,piVar2);
        if (iVar5 == 0) {
          *(int *)(param_1 + 0x10) = iVar4;
        }
      }
      goto LAB_00019786;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}
