// 功能：遍历 target 下所有 scsi_device 并对其调用回调函数。
// 名称：__starget_for_each_device
// 地址：0xc0595538
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void __starget_for_each_device(int param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x18);
  do {
    iVar1 = scsi_is_host_device(piVar2);
    if (iVar1 != 0) {
      piVar3 = piVar2 + -0x4c;
      break;
    }
    piVar2 = (int *)*piVar2;
    piVar3 = (int *)0x0;
  } while (piVar2 != (int *)0x0);
  piVar2 = (int *)*piVar3;
  do {
    while( true ) {
      if (piVar3 == piVar2) {
        return;
      }
      iVar1 = (int)(piVar2 + -2);
      if (*(int *)(iVar1 + 0x48) == *(int *)(param_1 + 0x154)) break;
LAB_c0595564:
      piVar2 = *(int **)(iVar1 + 8);
    }
    if (*(int *)(iVar1 + 0x44) != *(int *)(param_1 + 0x158)) goto LAB_c0595564;
    (*param_3)(iVar1,param_2,*(int *)(iVar1 + 0x44),*(int *)(param_1 + 0x158),param_4);
    piVar2 = *(int **)(iVar1 + 8);
  } while( true );
}
