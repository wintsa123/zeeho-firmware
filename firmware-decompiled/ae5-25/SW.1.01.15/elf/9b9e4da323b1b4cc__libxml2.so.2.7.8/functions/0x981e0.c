// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000955d8、FUN_00097e80，操作全局量 LAB_0009829a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000981e0
// 地址：0x981e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000981e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_24;

  local_24 = 0;
  if ((param_3 != 0) && (iVar5 = *(int *)(param_3 + 0x14), iVar5 != 0)) {
    if (*(code **)(iVar5 + 0xc) != (code *)0x0) {
      if ((*(int **)(param_3 + 0x24) == (int *)0x0) || (**(int **)(param_3 + 0x24) != 6)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = &local_24;
      }
      iVar1 = (**(code **)(iVar5 + 0xc))
                        (*(undefined4 *)(iVar5 + 4),*(undefined4 *)(param_3 + 8),param_2,piVar3,
                         param_4,param_2,param_3);
      if (-1 < iVar1) {
        if (iVar1 == 1) {
          iVar1 = 0;
        }
        else if (iVar1 == 2) {
          FUN_000955d8(param_1,4,param_2,0,1);
          iVar1 = 2;
        }
        else {
          FUN_000955d8(param_1,3,*(undefined4 *)(param_3 + 8),param_2,1);
          iVar1 = -1;
        }
        piVar3 = *(int **)(param_3 + 0x24);
        do {
          if (iVar1 != 0) {
LAB_0009829a:
            if (local_24 == 0) {
              return iVar1;
            }
            if (*(code **)(iVar5 + 0x18) == (code *)0x0) {
              return iVar1;
            }
            (**(code **)(iVar5 + 0x18))(*(undefined4 *)(iVar5 + 4));
            return iVar1;
          }
          if ((piVar3 == (int *)0x0) || (*piVar3 != 6)) {
            if (*(int *)(param_3 + 0x18) != 0) {
              iVar1 = *(int *)(param_1 + 0x3c);
              uVar6 = *(undefined4 *)(iVar1 + 0x14);
              uVar4 = *(undefined4 *)(iVar1 + 0x18);
              *(undefined4 *)(iVar1 + 0x14) = param_2;
              *(undefined4 *)(iVar1 + 0x18) = 0;
              iVar1 = FUN_00097e80(param_1);
              iVar2 = *(int *)(param_1 + 0x3c);
              *(undefined4 *)(iVar2 + 0x14) = uVar6;
              *(undefined4 *)(iVar2 + 0x18) = uVar4;
            }
            goto LAB_0009829a;
          }
          if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
            iVar1 = (**(code **)(iVar5 + 0x14))
                              (*(undefined4 *)(iVar5 + 4),*(undefined4 *)(param_3 + 8),piVar3[2],
                               piVar3[4],param_2,local_24);
            iVar1 = -(uint)(iVar1 != 0);
          }
          piVar3 = (int *)piVar3[8];
        } while( true );
      }
    }
    FUN_000955d8(param_1,2,*(undefined4 *)(param_3 + 8),0,0);
    if ((local_24 != 0) && (*(code **)(iVar5 + 0x18) != (code *)0x0)) {
      (**(code **)(iVar5 + 0x18))(*(undefined4 *)(iVar5 + 4));
    }
  }
  return -1;
}
