// 功能：实现 acc_update_device：设置、写入或发送数据；调用 block、FUN_0002cf8c、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "[%p,%d] is not mapped"，并访问全局量 LAB_0002d120，根据条件分支处理。
// 名称：acc_update_device
// 地址：0x2dc90
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d15a) */
/* WARNING: Removing unreachable block (ram,0x0002d14a) */
/* WARNING: Removing unreachable block (ram,0x0002d168) */

void acc_update_device(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_3c;
  int local_38;

  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar3 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002d120;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002d120:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    local_38 = param_2 + param_1;
    local_3c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar2 + 0x54,&local_3c);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar3);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    (**(code **)(iVar2 + 0x40))
              (*(undefined4 *)(iVar2 + 8),(piVar1[3] + param_1 + *(int *)(piVar1[2] + 8)) - *piVar1,
               param_1,param_2);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 0;
    if (iVar2 < 0) {
      FUN_00025a80(piVar3);
    }
  }
  return;
}
