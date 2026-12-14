// 功能：实现 acc_update_device_async：设置、写入或发送数据；调用 block、FUN_0002cf8c、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "[%p,%d] is not mapped"，并访问全局量 LAB_0002d120，根据条件分支处理。
// 名称：acc_update_device_async
// 地址：0x2dca0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d15a) */

void acc_update_device_async(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_3c;
  int iStack_38;

  FUN_0002cf8c();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4);
  if (-1 < *(int *)(iVar3 + 4) << 0x1f) {
    piVar6 = (int *)(iVar3 + 0x58);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = *piVar6 == 0;
      if (!bVar7) goto LAB_0002d120;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002d120:
    if (!bVar7) {
      FUN_000258e4(piVar6);
    }
    iStack_38 = param_2 + param_1;
    iStack_3c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar3 + 0x54,&iStack_3c);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = piVar1[3];
    iVar5 = *piVar1;
    iVar4 = *(int *)(piVar1[2] + 8);
    if (-2 < param_3) {
      (**(code **)(iVar3 + 0x84))(param_3);
    }
    (**(code **)(iVar3 + 0x40))
              (*(undefined4 *)(iVar3 + 8),(iVar2 + param_1 + iVar4) - iVar5,param_1,param_2);
    if (-2 < param_3) {
      (**(code **)(iVar3 + 0x84))(0xfffffffe);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar6);
    }
  }
  return;
}
