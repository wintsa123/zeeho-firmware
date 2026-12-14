// 功能：实现 GOMP_target_update_ext：设置、写入或发送数据；调用 FUN_0002a118、coprocessor_movefromRt、FUN_0001ff24、FUN_00020ff4、FUN_00027ee0，操作全局量 LAB_0002aa9e、LAB_0002aa84，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_target_update_ext
// 地址：0x2aa40
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_update_ext
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_0002a118();
  if (param_7 == 0) goto LAB_0002aa9e;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar4 + 0x30);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) == 0)) goto LAB_0002aa9e;
  if ((param_6 & 1) == 0) {
    iVar4 = *(int *)(iVar4 + 8);
LAB_0002aa84:
    if (iVar4 == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = DAT_000423bc & 1;
    }
    if (bVar3 != 0) {
      if (*(int *)(iVar4 + 0x84) << 0x1d < 0) {
        return;
      }
      piVar5 = *(int **)(iVar2 + 0x14);
      if (piVar5 != (int *)0x0) {
        if (*(char *)((int)piVar5 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar5 + 0x1a) != '\0') && (*piVar5 != 0)) &&
           (*(char *)(*piVar5 + 0x19) != '\0')) {
          return;
        }
      }
    }
  }
  else {
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 != 0) {
      if (*(char *)(iVar2 + 0x71) == '\0') {
        iVar2 = FUN_0001ff24(iVar1,0,param_2,param_3,param_4,param_5,param_6 | 0x80000000,param_7,0,
                             0);
        if (iVar2 != 0) {
          return;
        }
        goto LAB_0002aa9e;
      }
      goto LAB_0002aa84;
    }
  }
  FUN_00020ff4(param_7);
LAB_0002aa9e:
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 8) == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = DAT_000423bc & 1;
    }
    if ((bVar3 == 0) ||
       ((-1 < *(int *)(*(int *)(iVar2 + 8) + 0x84) << 0x1d &&
        ((piVar5 = *(int **)(*(int *)(iVar2 + 0x30) + 0x14), piVar5 == (int *)0x0 ||
         ((*(char *)((int)piVar5 + 0x19) == '\0' &&
          (((*(char *)((int)piVar5 + 0x1a) == '\0' || (*piVar5 == 0)) ||
           (*(char *)(*piVar5 + 0x19) == '\0')))))))))) {
      FUN_00027ee0(iVar1,param_2,param_3,param_4);
      return;
    }
  }
  return;
}
