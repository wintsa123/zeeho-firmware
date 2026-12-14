// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_size0、_gfortran_runtime_error，使用字符串 "Incorrect extent in %s of %s intrinsic in dim…"，并访问全局量 LAB_00022460，根据条件分支处理。
// 名称：FUN_000223fc
// 地址：0x223fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000223fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;

  iVar6 = (int)*(char *)(param_1 + 0x10);
  iVar1 = _gfortran_size0();
  if (iVar6 < 1) {
    if (iVar1 == 0) goto LAB_00022460;
  }
  else {
    piVar3 = (int *)(param_2 + -4);
    bVar5 = false;
    piVar4 = piVar3;
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 == 0) {
        bVar5 = true;
      }
    } while (piVar4 != piVar3 + iVar6);
    if (!bVar5) {
      if (iVar1 != 0) {
        iVar1 = 0;
        do {
          piVar3 = piVar3 + 1;
          iVar2 = (*(int *)(param_1 + 0x20) + 1) - *(int *)(param_1 + 0x1c);
          if (*piVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Incorrect extent in %s of %s intrinsic in dimension %ld: is %ld, should be %ld"
                       ,param_3,param_4,iVar1 + 1,iVar2,*piVar3);
          }
          iVar1 = iVar1 + 1;
          param_1 = param_1 + 0xc;
        } while (iVar6 != iVar1);
        return;
      }
LAB_00022460:
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect size of %s in %s intrinsic: should not be zero-sized",param_3,param_4);
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect size in %s of %s intrinsic: should be zero-sized",param_3,param_4);
    }
  }
  return;
}
