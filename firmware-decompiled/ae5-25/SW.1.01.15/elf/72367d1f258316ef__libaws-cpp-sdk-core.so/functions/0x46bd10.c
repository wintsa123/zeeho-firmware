// 功能：功能未能确认；可见对 aws_logger_get、CARRY4 的调用。
// 名称：FUN_0046bd10
// 地址：0x46bd10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046bd10(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_4 != (undefined4 *)0x0) {
    uVar3 = param_4[8];
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x403), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x403,"static: write of size %llu, completed on channel %p",param_3,0,
                 uVar3);
    }
    if (param_4[9] != 0) {
      (*(code *)param_4[9])(uVar3,param_4,param_2,param_4[10]);
    }
    if ((param_1 != 0) && (*(int *)(param_1 + 0x104) != 0)) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x104) + 0xc);
      uVar2 = *(uint *)(iVar4 + 0xa0);
      *(uint *)(iVar4 + 0xa0) = param_3 + uVar2;
      *(uint *)(iVar4 + 0xa4) = *(int *)(iVar4 + 0xa4) + (uint)CARRY4(param_3,uVar2);
    }
    aws_mem_release(*param_4,param_4);
    if (param_2 != 0) {
      aws_channel_shutdown(uVar3,param_2);
    }
  }
  return;
}
