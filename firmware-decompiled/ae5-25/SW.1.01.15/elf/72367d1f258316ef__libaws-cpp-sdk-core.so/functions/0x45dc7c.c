// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：FUN_0045dc7c
// 地址：0x45dc7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045dc7c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  if (param_1 != 0) {
    iVar1 = FUN_0045d22a(param_1,param_2);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x406), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x406,"static: vending address %s for host %s to caller",
                   *(int *)(param_1 + 8) + 8,param_3 + 8);
      }
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x406), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x406,"static: failed to vend address %s for host %s to caller",
                   *(int *)(param_1 + 8) + 8,param_3 + 8);
      }
    }
  }
  return;
}
