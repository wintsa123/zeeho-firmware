// 功能：内部函数：作为内部辅助例程执行数据处理；调用 TLS_method、DTLS_method、FUN_0002efc0，操作全局量 DAT_00071d60、DAT_00071da8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004946c
// 地址：0x4946c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004946c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = **(int **)param_1[0x134];
  if (*param_1 == iVar4) {
    return true;
  }
  piVar1 = (int *)TLS_method();
  if (iVar4 == *piVar1) {
    piVar1 = &DAT_00071d60;
  }
  else {
    iVar4 = **(int **)param_1[0x134];
    piVar1 = (int *)DTLS_method();
    if (iVar4 != *piVar1) {
      return false;
    }
    piVar1 = &DAT_00071da8;
  }
  do {
    if ((code *)piVar1[2] == (code *)0x0) goto LAB_000494c2;
    piVar2 = (int *)(*(code *)piVar1[2])();
    iVar4 = param_1[0x13c];
    iVar5 = *piVar2;
    if ((iVar4 == 0) || (iVar5 == iVar4)) {
LAB_000494de:
      iVar4 = FUN_0002efc0(param_1,9,0,iVar5,0);
      if (iVar4 != 0) {
        iVar4 = param_1[0x13d];
        if ((iVar4 == 0) || (iVar5 == iVar4)) {
LAB_0004951e:
          if (((param_1[0x13a] & piVar2[2]) == 0) &&
             ((-1 < piVar2[1] << 0x1e || ((*(uint *)(param_1[0x101] + 0x10) & 0x30000) == 0)))) {
            return *param_1 == *piVar1;
          }
        }
        else if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
          if (iVar5 < iVar4) goto LAB_0004951e;
        }
        else {
          if (iVar5 == 0x100) {
            if (iVar4 == 0x100) goto LAB_000494c2;
            iVar5 = 0xff00;
          }
          else if (iVar4 == 0x100) {
            iVar4 = 0xff00;
          }
          if (iVar4 < iVar5) goto LAB_0004951e;
        }
      }
    }
    else if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
      if (iVar4 <= iVar5) goto LAB_000494de;
    }
    else {
      if (iVar5 == 0x100) {
        if (iVar4 == 0x100) goto LAB_000494de;
        iVar3 = 0xff00;
      }
      else {
        iVar3 = iVar5;
        if (iVar4 == 0x100) {
          iVar4 = 0xff00;
        }
      }
      if (iVar3 <= iVar4) goto LAB_000494de;
    }
LAB_000494c2:
    piVar1 = piVar1 + 3;
    if (*piVar1 == 0) {
      return false;
    }
  } while( true );
}
